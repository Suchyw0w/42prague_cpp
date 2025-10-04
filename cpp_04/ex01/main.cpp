#include "Cat.hpp"
#include "Dog.hpp"
#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void) {
    {
        Dog tala;
        tala.setIdea("Ball", 0);
        std::cout << "Idea[0]: " << tala.getIdea(0) << std::endl;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        Cat mikes;
        std::cout << "Idea[0]: " << mikes.getIdea(0) << std::endl;
        mikes.setIdea("Food", 0);
        std::cout << "Idea set" << std::endl;
        std::cout << "Idea[0]: " << mikes.getIdea(0) << std::endl;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        std::cout << "Animal array" << std::endl << std::endl;

        const Animal *zoo[10]; // should be 100 but it would be mess in output so i have 10
        for (int i = 0; i < 10; i++) {
            if (i > 5)
                zoo[i] = new Dog();
            else
                zoo[i] = new Cat();
        }
        for (int i = 0; i < 10; i++)
            delete zoo[i];

        std::cout << std::endl << std::string(50, '-') << std::endl << std::endl;
        std::cout << "Checking deep copies" << std::endl << std::endl;

        Dog *drippin = new Dog();
        Dog *verdi = new Dog();

        verdi->setIdea("fooooood", 0);
        std::cout << "Verdi Idea[0]: " << verdi->getIdea(0) << std::endl;
        std::cout << "Drippin Idea[0]: " << drippin->getIdea(0) << std::endl;
        std::cout << std::string(10, '-') << std::endl;
        *drippin = *verdi;
        std::cout << "Verdi Idea[0]: " << verdi->getIdea(0) << std::endl;
        std::cout << "Drippin Idea[0]: " << drippin->getIdea(0) << std::endl;

        std::cout << "Verdi brain is here: " << (verdi->getBrain()) << std::endl;
        std::cout << "Drippin' brain is here: " << (drippin->getBrain()) << std::endl;
        delete drippin;
        delete verdi;
    }
    return (0);
}