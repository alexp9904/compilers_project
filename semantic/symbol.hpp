#ifndef __SYMBOL_HPP__
#define __SYMBOL_HPP__

#include <iostream>
#include <cstdlib>
#include <map>
#include <string>
#include <vector>

#include "lexer.hpp"

struct sType {
    enum {INT, CHAR, BOOL, REAL, ARRAY, UARRAY, POINTER} kind;
    sType *ref = nullptr;
    int size = 0;
};

[[noreturn]] inline void sem_error(const std::string &msg) {
    std::cerr << msg << std::endl;
    std::exit(1);
}

inline bool isArithmetic(sType type) { 
    return (type.kind == sType::INT || type.kind == sType::REAL);
}

inline bool isBool(sType type) {
    return type.kind == sType::BOOL;
}

inline bool isArray(sType type) {
    return (type.kind == sType::ARRAY || type.kind == sType::UARRAY);
}

inline bool isEqual(sType type1, sType type2) {
    if(type1.kind != type2.kind) { return false; }


    switch (type1.kind) {
        case sType::POINTER: {
            if(type1.ref == nullptr || type2.ref == nullptr) { return true; }
            return isEqual(*type1.ref, *type2.ref);
        }
        case sType::UARRAY: {
            return isEqual(*type1.ref, *type2.ref);
        }
        case sType::ARRAY: {
            return ((type1.size == type2.size) && isEqual(*type1.ref, *type2.ref));
        }
        default:
            return true;
    }
}

inline sType makeInt() {
    return sType{sType::INT, nullptr, 0};
}

inline sType makeChar() {
    return sType{sType::CHAR, nullptr, 0};
}

inline sType makeBool() {
    return sType{sType::BOOL, nullptr, 0};
}

inline sType makeReal() {
    return sType{sType::REAL, nullptr, 0};
}

inline sType makePointer(sType &to_type) {
    return sType{sType::POINTER, &to_type, 0};
}

#endif
