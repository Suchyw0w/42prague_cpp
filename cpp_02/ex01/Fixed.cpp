#include "Fixed.hpp"

Fixed::Fixed() : _val(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed() {

    std::cout << "Destructor called" << std::endl;
}

void Fixed::setRawBits(int const raw) {
    this->_val = raw;
}

int Fixed::getRawBits() const {
    return this->_val;
}

Fixed::Fixed(const Fixed &other) {
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        this->_val = other.getRawBits();
    }
    return *this;
}

Fixed::Fixed(const int num) : _val(num << _bits) {

    std::cout << "Int constructor called" << std::endl;

}

Fixed::Fixed(const float num) : _val(roundf(num * (1 << _bits)))  {

    std::cout << "Float constructor called" << std::endl;
}

float Fixed::toFloat() const {
    return ((float)this->_val / (1 << _bits));
}

int Fixed::toInt() const {

    return (this->_val >> _bits);
}

std::ostream &operator<<(std::ostream &o, Fixed const &copy) {

    o << copy.toFloat();
    return o;
}
