#ifndef CPP_MUTANTSTACK_HPP
#define CPP_MUTANTSTACK_HPP

#include <algorithm>
#include <iostream>
#include <list>
#include <stack>

template<typename T>
class MutantStack : public std::stack<T> {
public:
    MutantStack();

    MutantStack(const MutantStack<T> &other);

    MutantStack &operator=(const MutantStack<T> &other);

    ~MutantStack();

    typedef typename std::stack<T>::container_type::iterator iter;

    iter begin() { return this->c.begin(); }

    iter end() { return this->c.end(); }
};

template<typename T>
MutantStack<T>::MutantStack() {
    std::cout << "Default constructor" << std::endl;
}

template<typename T>
MutantStack<T>::MutantStack(const MutantStack<T> &other) {
    *this = other;
    std::cout << "Copy constructor" << std::endl;
}

template<typename T>
MutantStack<T> &MutantStack<T>::operator=(const MutantStack<T> &other) {
    if (this != &other) std::stack<T>::operator=(other);
    std::cout << "Copy assignment operator was called" << std::endl;
    return *this;
}

template<typename T>
MutantStack<T>::~MutantStack() {
    std::cout << "Destructor" << std::endl;
}

#endif //CPP_MUTANTSTACK_HPP
