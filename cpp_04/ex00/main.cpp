#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void) {
    {
        Animal obj;
        obj.makeSound();
        std::cout << obj.getType() << std::endl;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        Dog dog;
        dog.makeSound();
        std::cout << dog.getType() << std::endl;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        Cat cat;
        cat.makeSound();
        std::cout << cat.getType() << std::endl;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        Animal copyCat = Cat();
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        Animal *animal = new Animal();
        const Animal *dog = new Dog();
        Animal *cat = new Cat();
        std::cout << animal->getType() << std::endl;
        std::cout << dog->getType() << std::endl;
        std::cout << cat->getType() << std::endl;
        animal->makeSound();
        dog->makeSound();
        cat->makeSound();
        delete animal;
        delete cat;
        delete dog;
    }
    std::cout << std::string(50, '-') << std::endl;
    {
        WrongAnimal wrong;
        WrongCat kocour;
        std::cout << wrong.getType() << std::endl;
        wrong.makeSound();
        std::cout << kocour.getType() << std::endl;
        kocour.makeSound();
    }

    return (0);
}