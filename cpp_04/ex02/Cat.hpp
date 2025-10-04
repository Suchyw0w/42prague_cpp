#ifndef CPP_CAT_HPP
#define CPP_CAT_HPP

#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal {
public:
    Cat(void);

    Cat(const Cat &other);

    Cat &operator=(const Cat &other);

    ~Cat(void);

private:
    Brain *_catBrain;

public:
    virtual void makeSound(void) const;

    void setIdea(const std::string &idea, int i);

    std::string getIdea(int i) const;

    Brain *getBrain(void) const;
};

#endif //CPP_CAT_HPP
