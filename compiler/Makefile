.PHONY: clean distclean default

LLVM_CONFIG=llvm-config

CC=clang
CXX=g++
CXXFLAGS=-Wall -g `$(LLVM_CONFIG) --cxxflags` -std=c++17
LDFLAGS=`$(LLVM_CONFIG) --ldflags --system-libs --libs all`

default: pcl libpcl.a

lexer.cpp: lexer.l
	flex -s --yylineno -o $@ $^

lexer.o: lexer.cpp lexer.hpp parser.hpp ast.hpp symbol.hpp

parser.hpp parser.cpp: parser.y
	bison -dv -o parser.cpp $^

parser.o: parser.cpp lexer.hpp ast.hpp symbol.hpp

libpcl.a: libpcl.o
	ar rcs $@ $^

libcl.o: libpcl.c
	$(CC) -Wall -c -o $@ $

pcl: lexer.o parser.o ast.o
	$(CXX) $(CXXFLAGS) -o $@ $^ $(LDFLAGS)

clean:
	$(RM) lexer.cpp parser.cpp parser.hpp parser.output location.hpp *.o

distclean: clean
	$(RM) pcl
