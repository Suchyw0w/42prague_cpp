#ifndef CPP_WHATEVER_HPP
#define CPP_WHATEVER_HPP

template<typename Temp>
void swap(Temp &a, Temp &b) {
    Temp temp = a;
    a = b;
    b = temp;
}

template<typename Temp>
Temp min(Temp a, Temp b) {
    return a < b ? a : b;
}

template<typename Temp>
Temp max(Temp a, Temp b) {
    return a > b ? a : b;
}

#endif //CPP_WHATEVER_HPP
