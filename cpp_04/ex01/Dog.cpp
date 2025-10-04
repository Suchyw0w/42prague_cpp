#include "Dog.hpp"

Dog::Dog(void) {
    std::cout << "Dog default constructor" << std::endl;
    this->_type = "Dog";
    this->_dogBrain = new Brain();
}

Dog::Dog(const Dog &other) : Animal(other) {
    std::cout << "Dog copy constructor" << std::endl;
    *this = other;
}

Dog &Dog::operator=(const Dog &other) {
    std::cout << "Dog copy assigment operator" << std::endl;
    this->_type = other._type;
    delete this->_dogBrain;
    this->_dogBrain = new Brain(*other._dogBrain);
    return (*this);
}

Dog::~Dog(void) {
    delete _dogBrain;
    std::cout << "Dog default destructor" << std::endl;
}

void Dog::makeSound(void) const {
    std::cout << "BARK..." << std::endl;
}

void Dog::setIdea(const std::string &idea, int i) {
    this->_dogBrain->setIdea(idea, i);
}

std::string Dog::getIdea(int i) const {
    return (this->_dogBrain->getIdea(i));
}

Brain *Dog::getBrain(void) const {
    return (_dogBrain);
}