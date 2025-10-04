#ifndef CPP_DOG_HPP
#define CPP_DOG_HPP

#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal {
public:
    Dog(void);

    Dog(const Dog &other);

    Dog &operator=(const Dog &other);

    ~Dog(void);

private:
    Brain *_dogBrain;

public:
    virtual void makeSound(void) const;

    void setIdea(const std::string &idea, int i);

    std::string getIdea(int i) const;

    Brain *getBrain(void) const;
};


#endif //CPP_DOG_HPP
