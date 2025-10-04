#ifndef CPP_WRONGANIMAL_HPP
#define CPP_WRONGANIMAL_HPP

#include <iostream>

class WrongAnimal {
public:
    WrongAnimal(void);

    WrongAnimal(const WrongAnimal &other);

    WrongAnimal &operator=(const WrongAnimal &other);

    virtual ~WrongAnimal(void);

protected:
    std::string _type;

public:
    std::string getType(void) const;

    void makeSound(void) const;
};

#endif //CPP_WRONGANIMAL_HPP
