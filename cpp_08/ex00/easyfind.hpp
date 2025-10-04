#ifndef CPP_EASYFIND_HPP
#define CPP_EASYFIND_HPP

#include <stdlib.h>
# include <stdexcept>
# include <iostream>
# include <algorithm>
# include <vector>

template<typename T>
typename T::iterator easyfind(T &container, int num) {
    typename T::iterator iter;
    iter = std::find(container.begin(), container.end(), num);
    if (iter == container.end())
        throw std::invalid_argument("element not found");
    return (iter);
}

#endif //CPP_EASYFIND_HPP
