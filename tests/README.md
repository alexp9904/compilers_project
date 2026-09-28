## Test scripts

Scripts that run the compiler on all `.pcl` programs from the [course repository](https://github.com/kostis/ntua_compilers).

### Instructions

Build the compiler:

    cd compiler && make

### run\_tests.sh - valid programs

Compiles and runs every `.pcl` program with its corresponding`.input`,
and compares it with the expected output `.result`.

    cd tests
    ./run_tests.sh          # without optimizations
    ./run_tests.sh -O       # with optimizations

### run\_err\_tests.sh - invalid programs

Checks that every program is **rejected**, printing the error message.

    ./run_err_tests.sh

### Configuration

Both scripts have configurable paths.

| Path | default | meaning |
|---|---|---|
| `PCL`   | `../compiler/pcl` | the compiler executable |
| `PROGS` | `~/ntua_compilers/pcl/programs` | directory with the test programs |


## Notes

- Trailing whitespace and Windows line endings are ignored when comparing, since some `.result` files are not consistent.
- Programs without a `.result` file print `NO RESULT`.
