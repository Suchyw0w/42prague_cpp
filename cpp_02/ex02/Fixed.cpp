#include "Fixed.hpp"

Fixed::Fixed()
{
    this->_val = 0;
    std::cout << "Default Constructor called" << std::endl;
};

Fixed::Fixed(const int &newVal)
{
    std::cout << "Int Constructor called" << std::endl;
    _val = newVal << _bits;
};

Fixed::Fixed(const float &newVal)
{
    std::cout << "Float Constructor called" << std::endl;
    this->_val = roundf(newVal * (1 << _bits));
};

float Fixed::toFloat(void) const
{
    return ((float)this->_val / (float)(1 << this->_bits));
};

int Fixed::toInt(void) const
{
    return (this->_val >> this->_bits);
}

Fixed::Fixed(const Fixed &other)
{
    this->_val = other._val;
    std::cout << "Copy Constructor called" << std::endl;
};

Fixed& Fixed::operator=(const Fixed &other)
{
    this->_val = other._val;
    std::cout << "Copy Assignment Constructor called" << std::endl;
    return (*this);
};

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called " << std::endl;
    return (_val);
};

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called " << std::endl;
    this->_val = raw;
};

std::ostream	&operator<<(std::ostream &os, const Fixed &point)
{
    os << point.toFloat();
    return (os);
}

bool Fixed::operator>(const Fixed &obj)
{
    if (getRawBits() > obj.getRawBits())
        return (true);
    else
        return (false);
};

bool Fixed::operator<(const Fixed &obj)
{
    if (getRawBits() < obj.getRawBits())
        return (true);
    else
        return (false);
};

bool Fixed::operator>=(const Fixed &obj)
{
    if (getRawBits() >= obj.getRawBits())
        return (true);
    else
        return (false);
};

bool Fixed::operator<=(const Fixed &obj)
{
    if (getRawBits() <= obj.getRawBits())
        return (true);
    else
        return (false);
};

bool Fixed::operator==(const Fixed &obj)
{
    if (getRawBits() == obj.getRawBits())
        return (true);
    else
        return (false);
};

bool Fixed::operator!=(const Fixed &obj)
{
    if (getRawBits() != obj.getRawBits())
        return (true);
    else
        return (false);
};

Fixed Fixed::operator+(const Fixed &obj)
{
    Fixed a(toFloat() + obj.toFloat());
    return (a);
};

Fixed Fixed::operator-(const Fixed &obj)
{
    Fixed a(toFloat() - obj.toFloat());
    return (a);
};

Fixed Fixed::operator*(const Fixed &obj)
{
    Fixed a(toFloat() * obj.toFloat());
    return (a);
};

Fixed Fixed::operator/(const Fixed &obj)
{
    Fixed a(toFloat() / obj.toFloat());
    return (a);
};

Fixed& Fixed::operator++(void)
{
    setRawBits(getRawBits() + 1);
    return (*this);
};

Fixed& Fixed::operator--(void)
{
    setRawBits(getRawBits() - 1);
    return (*this);
};

Fixed Fixed::operator++(int)
{
    Fixed clone;

    clone = *this;
    setRawBits(getRawBits() + 1);
    return (clone);
};

Fixed Fixed::operator--(int)
{
    Fixed clone;

    clone = *this;
    setRawBits(getRawBits() - 1);
    return (clone);
};

Fixed& Fixed::min(Fixed &a, Fixed &b)
{
    if (a.getRawBits() < b.getRawBits())
        return (a);
    else
        return (b);
};

const Fixed& Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a.getRawBits() < b.getRawBits())
        return (a);
    else
        return (b);
};

Fixed& Fixed::max(Fixed &a, Fixed &b)
{
    if (a.getRawBits() > b.getRawBits())
        return (a);
    else
        return (b);
};

const Fixed& Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a.getRawBits() > b.getRawBits())
        return (a);
    else
        return (b);
};
