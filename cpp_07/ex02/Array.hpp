#ifndef CPP_ARRAY_HPP
#define CPP_ARRAY_HPP

#include <iostream>

template<typename T>
class Array {
public:
    Array();

    Array(unsigned int size);

    Array(Array const &other);

    Array &operator=(Array<T> const &other);

    T &operator[](unsigned int index);

    ~Array(void);

private:
    T *_array;
    unsigned int _size;
public:
    unsigned int getSize();

};

#endif //CPP_ARRAY_HPP

template<typename T>
Array<T>::Array(void) : _array(NULL), _size(0) {}

template<typename T>
Array<T>::Array(unsigned int size) {
    this->_size = size;
    this->_array = new T[size];
    for (unsigned int i = 0; i < size; i++)
        this->_array[i] = 0;
}

template<typename T>
Array<T>::Array(Array<T> const &other) {
    this->_size = 0;
    *this = other;
}

template<typename T>
Array<T> &Array<T>::operator=(Array<T> const &other) {
    std::cout << "assigment operator overload" << std::endl;
    delete[] this->_array;
    this->_size = other._size;
    this->_array = new T[other._size];
    for (unsigned int i = 0; i < this->_size; i++)
        this->_array[i] = other._array[i];
    return (*this);
}

template<typename T>
T &Array<T>::operator[](unsigned int index) {
    if (index >= this->_size)
        throw std::out_of_range("Array: Index out of bounds");
    return (this->_array[index]);
}

template<typename T>
Array<T>::~Array(void) {
    delete[] this->_array;
}

template<typename T>
unsigned int Array<T>::getSize(void) {
    return (this->_size);
}
