#ifndef CPP_DOG_HPP
#define CPP_DOG_HPP

#include <iostream>
#include "Animal.hpp"

class Dog : public Animal {
public:
    Dog(void);

    Dog(const Dog &other);

    Dog &operator=(const Dog &other);

    ~Dog(void);

    virtual void makeSound(void) const;
};


#endif //CPP_DOG_HPP
