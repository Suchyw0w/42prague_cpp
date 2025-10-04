#include "Array.hpp"

int main(void) {
    Array<int> A = Array<int>(7);
    Array<int> B;
    A[1] = 2;
    for (int i = 0; i < 7; i++)
        A[i] = i + 1;
    std::cout << A.getSize() << std::endl;
    std::cout << "__________________________________________-" << std::endl;
    try
    {
        for (int i = 0; i < 200; i++)
            std::cout << A[i] << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        int arr[7];
        for (int i = 0; i < 12; i++)
            std::cout << arr[i] << std::endl;
        B = A;
        B[6] = 999;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        for (int i = 0; i < 7; i++)
            std::cout << B[i] << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}