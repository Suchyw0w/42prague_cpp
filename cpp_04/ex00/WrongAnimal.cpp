#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : _type("default") {
    std::cout << "WrongAnimal default constructor" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) {
    std::cout << "WrongAnimal copy constructor" << std::endl;
    *this = other;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) {
    std::cout << "WrongAnimal copy assigment operator" << std::endl;
    this->_type = other._type;
    return (*this);
}

WrongAnimal::~WrongAnimal(void) {
    std::cout << "WrongAnimal default destructor" << std::endl;
}

std::string WrongAnimal::getType(void) const {
    return (this->_type);
}

void WrongAnimal::makeSound(void) const {
    std::cout << "WrongAnimal sound." << std::endl;
}