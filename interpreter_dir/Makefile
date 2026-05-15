.PHONY: clean distclean default

CXX=g++
CXXFLAGS=-Wall -std=c++17

default: parser

lexer.cpp: lexer.l
	flex -s --yylineno -o $@ $^

lexer.o: lexer.cpp lexer.hpp parser.hpp

parser.hpp parser.cpp: parser.y
	bison -dv -o parser.cpp $^

parser.o: parser.cpp lexer.hpp

parser: lexer.o parser.o
	$(CXX) $(CXXFLAGS) -o $@ $^

clean:
	$(RM) lexer.cpp parser.cpp parser.hpp parser.output *.o

distclean: clean
	$(RM) parser
