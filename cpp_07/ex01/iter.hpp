#ifndef CPP_ITER_HPP
#define CPP_ITER_HPP

#include <iostream>

template <typename Temp>
void iter(Temp *array, int len, void (*func)(Temp &)) {
    for (int i = 0; i < len; i++) {
        (*func)(array[i]);
    }
}

template <typename Temp>
void printStr(Temp &display) {
    std::cout << display << std::endl;
}

template <typename Temp>
void printInt(Temp &display) {
    std::cout << display << std::endl;
}

void printMsg(std::string &display) {
    display = "Printing this message x of len of array";
}

#endif //CPP_ITER_HPP
