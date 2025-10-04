#ifndef CPP_BASE_HPP
#define CPP_BASE_HPP

# include <cstdlib>
# include <iostream>

class Base {
public:
    virtual ~Base();
};

Base *generate(void);

void identify(Base *p);

void identify(Base &p);

#endif //CPP_BASE_HPP
