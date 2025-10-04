#include "Serializer.hpp"
#include <iostream>

int main(void)
{
    Data data;
    Data *ptr;
    Data *dataPtr;

    data.a = 21;
    data.b = 42;
    ptr = &data;
    std::cout << "START VALUES" << std::endl;
    std::cout << "a = " << ptr->a << "\nb = " << (*ptr).b << std::endl;
    uintptr_t datas = Serializer::serialize(ptr);
    std::cout << "RESULT" << std::endl;
    std::cout << datas << std::endl;
    dataPtr = Serializer::deserialize(datas);
    std::cout << "END VALUES" << std::endl;
    std::cout << "a = " << dataPtr->a << "\nb = " << (*dataPtr).b << std::endl;

    return (0);
}