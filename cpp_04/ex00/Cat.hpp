#ifndef CPP_CAT_HPP
#define CPP_CAT_HPP

#include <iostream>
#include "Animal.hpp"

class Cat : public Animal {
public:
    Cat(void);

    Cat(const Cat &other);

    Cat &operator=(const Cat &other);

    ~Cat(void);

    virtual void makeSound(void) const;
};

#endif //CPP_CAT_HPP
