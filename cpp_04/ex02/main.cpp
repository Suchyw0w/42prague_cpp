#include "Cat.hpp"
#include "Dog.hpp"
#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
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
        // Animal a = new Animal;
    }
    return (0);
}