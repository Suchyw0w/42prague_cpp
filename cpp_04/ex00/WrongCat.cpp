#include "WrongCat.hpp"

WrongCat::WrongCat(void) {
    std::cout << "WrongCat default constructor" << std::endl;
    this->_type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other) {
    std::cout << "WrongCat copy constructor" << std::endl;
    *this = other;
}

WrongCat::~WrongCat(void) {
    std::cout << "WrongCat default destructor" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other) {
    std::cout << "WrongCat copy assigment operator" << std::endl;
    this->_type = other._type;
    return (*this);
}

void WrongCat::makeSound(void) const {
    std::cout << "WRONG MEOW" << std::endl;
}