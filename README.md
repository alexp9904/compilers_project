# PCL Compiler

A compiler for PCL, a small Pascal-like language, written for the [Compilers course](https://github.com/kostis/ntua_compilers) at NTUA (2025–26).

Αλέξιος Παναγιωταράκος 03122200

## Features

- Full PCL language: integers, reals, booleans, chars, arrays (fixed and open),
  pointers, dynamic memory (`new` / `dispose`), labels and `goto`
- Procedures and functions with by-value and by-reference parameters,
  recursion, `forward` declarations, and nested routines with access to
  enclosing scopes
- Short-circuit evaluation of `and` / `or`
- Complete lexical and semantic analysis with error messages
- Optional optimizations through the LLVM `-O2` pipeline
- A runtime library implementing the 24 built-in routines

## Installation and Build Instructions (Debian-based systems)

Tested on **Ubuntu 22.04.5 LTS** and LLVM 18.1.8 (x86_64). 

Requires LLVM 18 (not the default for Ubuntu 22.04), so it is installed from `apt.llvm.org`:

    sudo apt update
    sudo apt install -y build-essential flex bison wget lsb-release software-properties-common gnupg

    wget https://apt.llvm.org/llvm.sh
    chmod +x llvm.sh
    sudo ./llvm.sh 18
    sudo apt install -y llvm-18-dev clang-18

    # ! the Makefile expects unversioned tool names
    sudo ln -s /usr/bin/llvm-config-18 /usr/local/bin/llvm-config
    sudo ln -s /usr/bin/clang-18       /usr/local/bin/clang
    sudo ln -s /usr/bin/llc-18         /usr/local/bin/llc

Build:

    cd compiler
    make # && make clean

This produces the compiler `pcl` and the runtime library `libpcl.a`.

## Usage

| command | input | output |
|---|---|---|
| `./pcl prog.pcl` | source file | `prog.imm` (LLVM IR) and `prog.asm` next to the source, executable `./a.out` |
| `./pcl -o name prog.pcl` | source file | `prog.imm` (LLVM IR) and `prog.asm` next to the source, executable `./name` |
| `./pcl -i < prog.pcl` | stdin | LLVM IR on stdout |
| `./pcl -f < prog.pcl` | stdin | assembly on stdout |

Add `-O` to any of the above to enable optimizations:

    ./pcl -O prog.pcl
    ./pcl -O -i < prog.pcl


> Note: The compiler exits with status 0 on success, and so does every generated
executable, so `./a.out && ./a.out` runs the program twice.

## Implementation Notes

### Data Types

| PCL | LLVM | size |
|---|---|---|
| `integer` | `i32` | 32-bit signed |
| `real` | `double` | 64-bit IEEE 754 |
| `boolean` | `i1` | 1 byte in memory |
| `char` | `i8` | 8-bit |
| `^t` | `ptr` | 64-bit |
| `array [n] of t` | `[n x t]` | |
| `array of t` | `[0 x t]` | only behind a pointer or by-reference |

### Key Implementation Decisions

#### LLVM Program Structure

The program body is treated as an ordinary LLVM internal function. A generated `main` calls it and returns 0. 

This way the main program needs no special handling and is treated exactly like any other routine.

#### Nested Routines

Implemented with **static (access) links**. Every routine allocates a single frame struct holding its parameters, its `result` (for functions) and its local variables. Field 0 of every frame is a pointer to the frame of its parent routine and each routine receives that pointer as a hidden first argument.

> A variable declared *n* levels out is reached by following the link *n* times and then indexing into that frame. By-reference parameters store the caller's address in the frame, so one extra load reaches the actual variable.

#### Runtime Library

`compiler/libpcl.c` implements the built-in routines on top of the C standard library and `libm`. 

The compiler locates `libpcl.a` relative to its own executable, so it can be invoked from any directory.

### Optimizations

With `-O`, the module is run through LLVM's default `-O2` pipeline using the pass manager (`PassBuilder::buildPerModuleDefaultPipeline`). 
The optimizations consist of `mem2reg`, inlining, constant propagation, dead code elimination and more, across the **whole module**.

### AST printing

Every AST node implements `printAST`, used during development for debugging. Enabling it requires calling
`ast->printAST(std::cout)` in `parser.y`.

## Known Issues and Design Decisions

- **`;`** before **`end`** is treated as a syntax error, following the course's guidance on the PCL grammar (the doc's grammar allows an empty statement there).

- **`readBoolean`** reads an integer: `0` is false, anything else is true. `writeBoolean` prints `true` / `false`.

- **`writeReal`** uses `%g` and appends `.0` to whole numbers, so `1.0` prints as `1.0` rather than `1`.

- **`readString`**: `readInteger` / `readReal` leave the newline in the input, so `readString` skips one leading newline. As a side effect, a deliberately empty line directly after a numeric read is skipped.

- **Integer overflow**: integers are 32-bit and wrap around. The course test program `rand_gen` expects results from a wider integer type and therefore fails.

- **Locating the runtime library** relies on `/proc/self/exe`, which exists only on Linux. So linking through a different directory is only suppοrted on Linux systems.

## Repository Layout

    compiler/    src: lexer, parser, AST, semantic analysis, codegen, runtime library
    tests/       test scripts
    examples/    sample PCL programs (course programs and my own)
    docs/        PCL doc

> The intermediate stages and work-flow of the project (lexer, parser, mini-interpreter, semantic analysis) are preserved in the `stages-archive` branch.

## Acknowledgements

Most of the programs in `examples/` come from the [course repository](https://github.com/kostis/ntua_compilers)
