#include "Cat.hpp"

Cat::Cat(void) {
    std::cout << "Cat default constructor" << std::endl;
    this->_type = "Cat";
    this->_catBrain = new Brain();
}

Cat::Cat(const Cat &other) : Animal(other) {
    std::cout << "Cat copy constructor" << std::endl;
    *this = other;
    this->_catBrain = new Brain(*other._catBrain);
}

Cat &Cat::operator=(const Cat &other) {
    std::cout << "Cat copy assigment operator" << std::endl;
    this->_type = other._type;
    delete this->_catBrain;
    this->_catBrain = new Brain(*other._catBrain);
    return (*this);
}

Cat::~Cat(void) {
    delete _catBrain;
    std::cout << "Cat default destructor" << std::endl;
}

void Cat::makeSound(void) const {
    std::cout << "MEOW..." << std::endl;
}

void Cat::setIdea(const std::string &idea, int i) {
    this->_catBrain->setIdea(idea, i);
}

std::string Cat::getIdea(int i) const {
    return (this->_catBrain->getIdea(i));
}

Brain *Cat::getBrain(void) const {
    return (_catBrain);
}