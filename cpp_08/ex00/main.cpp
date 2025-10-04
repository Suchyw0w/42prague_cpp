#include "easyfind.hpp"
#include <iostream>

int main() {
    std::vector<int> arr(10);
    for (int i = 1; i <= 10; i++)
        arr[i - 1] = i;

    for (int i = 0; i < 10; i++)
        std::cout << arr[i] << " ";

    std::vector<int>::iterator iter = easyfind(arr, 6);
    std::cout << std::endl << *iter << std::endl;
    try {
        iter = easyfind(arr, 90);
        std::cout << std::endl << *iter << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }
}