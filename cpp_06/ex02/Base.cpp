#include "Base.hpp"
#include "ClassA.hpp"
#include "ClassB.hpp"
#include "ClassC.hpp"
#include <exception>
#include <typeinfo>

Base::~Base() {};

Base *generate() {
    srand(time(NULL));
    int randomNum = rand() % 3;

    switch (randomNum) {
        case 0:
            return (new ClassA);
        case 1:
            return (new ClassB);
        default :
            return (new ClassC);
    }
}

void identify(Base *p) {
    if (dynamic_cast<ClassA *>(p) != NULL)
        std::cout << "Class A" << std::endl;
    else if (dynamic_cast<ClassB *>(p) != NULL)
        std::cout << "Class B" << std::endl;
    else if (dynamic_cast<ClassC *>(p) != NULL)
        std::cout << "Class C" << std::endl;
}

void identify(Base &p) {
    try {
        (void) dynamic_cast<ClassA &>(p);
        std::cout << "Class A" << std::endl;
    }
    catch (const std::bad_cast &e) {
    }
    try {
        (void) dynamic_cast<ClassB &>(p);
        std::cout << "Class B" << std::endl;
    }
    catch (std::bad_cast &error) {
    }
    try {
        (void) dynamic_cast<ClassC &>(p);
        std::cout << "Class C" << std::endl;
    }
    catch (std::bad_cast &error) {
    }
}