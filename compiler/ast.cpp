#include "ast.hpp"

LLVMContext AST::TheContext;
IRBuilder<> AST::Builder(TheContext);
std::unique_ptr<Module> AST::TheModule;
//std::unique_ptr<legacy::FunctionPassManager> AST::TheFPM;

llvm::Type *AST::i1;
llvm::Type *AST::i8;
llvm::Type *AST::i32;
llvm::Type *AST::i64;
llvm::Type *AST::llvm_real;
llvm::Type *AST::llvm_void;
llvm::PointerType *AST::llvm_pointer;

Function *AST::Malloc;
Function *AST::FreeMem;
