#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    this->_hitPoints = HIT_POINTS;
    this->_energyPoints = ENERGY_POINTS;
    this->_attackDamage = ATTACK_DAMAGE;

    std::cout << "ScavTrap " << this->_name << " was created!" << std::endl;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << this->_name << " was destroyed!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other._name) {
    this->_hitPoints = other._hitPoints;
    this->_energyPoints = other._energyPoints;
    this->_attackDamage = other._attackDamage;
    std::cout << "ScavTrap " << other._name << "copy was called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
    if (this != &other) {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

void ScavTrap::attack(const std::string &target) {
    if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_energyPoints--;
        std::cout << "ScavTrap " << this->_name << " attacks " << target;
        std::cout << std::endl;
        Monitoring();
    } else if (this->_hitPoints < 1) {
        std::cout << "ScavTrap " << this->_name;
        std::cout << " tried to attack! But " << " is already dead!" << std::endl;
        return;
    } else {
        std::cout << "ScavTrap " << this->_name;
        std::cout << " has " << this->_energyPoints << " points left." << std::endl;
        return;
    }
}

void ScavTrap::guardGate() {
    Monitoring();
    if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_energyPoints--;
        std::cout << "ScavTrap " << this->_name
                  << " is now in Gate keeper mode." << std::endl;
    } else if (this->_hitPoints < 1) {
        std::cout << this->_name << " attempted to keep his Gates protected, " << this->_hitPoints;
        std::cout << " hit points left for" << this->_name;
    } else if (this->_energyPoints < 1) {
        std::cout << this->_name << " attempted to keep his Gates protected, " << this->_energyPoints;
        std::cout << " energy points left for " << this->_name;
    }
}

void ScavTrap::Monitoring() {
    std::cout << "SCAV [HP] = " << this->_hitPoints << "/"
                                            << HIT_POINTS << " * ";
    std::cout << "[EP] = " << this->_energyPoints << "/"
              << ENERGY_POINTS << " * ";
    std::cout << "[AD] = " << this->_attackDamage << "/"
                                     << ATTACK_DAMAGE;
    std::cout << std::endl;
}