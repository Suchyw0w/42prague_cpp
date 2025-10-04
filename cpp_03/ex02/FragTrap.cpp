#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
    this->_hitPoints = HIT_POINTS;
    this->_energyPoints = ENERGY_POINTS;
    this->_attackDamage = ATTACK_DAMAGE;

    std::cout << "FragTrap " << name << " was created!" << std::endl;
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap " << this->_name << " was destroyed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other._name) {
    this->_hitPoints = other._hitPoints;
    this->_energyPoints = other._energyPoints;
    this->_attackDamage = other._attackDamage;

    std::cout << "FragTrap " << other._name << " want to be the same as "
              << this->_name << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
    std::cout << "Copy assignment operator was called" << std::endl;
    if (this != &other) {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

void FragTrap::highFivesGuys() {
    std::cout << "FragTrap " << this->_name;
    if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_energyPoints--;
        std::cout << " passes over HIGH FIVE." << std::endl;
    } else if (this->_hitPoints < 1) {
        std::cout << " attempted to pass over HIGH FIVE, had "
                  << this->_hitPoints;
        std::cout << " hit points -> already dead " << std::endl;
        return;
    } else {
        std::cout << " attempted to pass over HIGH FIVE, but having " << this->_energyPoints;
        std::cout << " energy points" << std::endl;
        return;
    }
}

void FragTrap::Monitoring() {
    std::cout << "FRAG [HP] = " << this->_hitPoints << "/"
                                            << HIT_POINTS << " * ";
    std::cout << "[EP] = " << this->_energyPoints << "/"
              << ENERGY_POINTS  << " * ";
    std::cout << "[AD] = " << this->_attackDamage << "/"
                                     << ATTACK_DAMAGE;
    std::cout << std::endl;
}