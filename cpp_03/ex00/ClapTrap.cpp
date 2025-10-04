#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name)
        : _name(name),
          _hitPoints(HIT_POINTS),
          _energyPoints(ENERGY_POINTS),
          _attackDamage(ATTACK_DAMAGE) {
    std::cout << this->_name << " was created." << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << this->_name << " Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other) {
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

// Copy assignment operator
ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
    if (this != &other) {
        std::cout << "Copy assignment operator called" << std::endl;
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

void ClapTrap::setName(std::string name) { this->_name = name; }

const std::string ClapTrap::getName(void) const { return this->_name; }

int ClapTrap::getHitPoints(void) const { return this->_hitPoints; }

int ClapTrap::getEnergyPoints(void) const { return this->_energyPoints; }

int ClapTrap::getAttackDamage(void) const { return this->_attackDamage; }

void ClapTrap::attack(const std::string &target) {
    if (this->_hitPoints < 1) {
        std::cout << "ClapTrap " << this->_name;
        std::cout << " tried to attack! But " << " is already dead!" << std::endl;
        return;
    } else if (this->_energyPoints < 1) {
        std::cout << "ClapTrap " << this->_name;
        std::cout << " has " << this->_energyPoints << " points left." << std::endl;;
        return;
    } else if (this->_hitPoints >= 1 && this->_energyPoints >= 1)
        this->_energyPoints--;
    std::cout << "ClapTrap " << this->_name << " attacks " << target << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (this->_hitPoints < 1) {
        std::cout << "ClapTrap " << this->_name << "had ";
        std::cout << this->_hitPoints << std::endl;
        return;
    }

    else if (this->_hitPoints >= 1) {
        this->_hitPoints -= amount;
        std::cout << "ClapTrap " << this->_name << " took ";
        std::cout << amount << " hit points of damage" << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (this->_hitPoints < 1) {
        std::cout << "ClapTrap " << this->_name << " attempted to repair himself by ";
        std::cout << amount << " hit points, unfortunately he had ";
        std::cout << this->_hitPoints << " points." << std::endl;
    } else if (this->_energyPoints < 1) {
        std::cout << "ClapTrap " << this->_name << " attempted to repair himself by ";
        std::cout << amount << " hit points, but he has "
                  << this->_energyPoints << " energy points!:(";
        std::cout << std::endl;
    }

    else if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_energyPoints--;
        this->_hitPoints += amount;
        if (this->_hitPoints > HIT_POINTS)
            this->_hitPoints = HIT_POINTS;
        else {
            std::cout << "ClapTrap " << this->_name << " repaired himself by ";
            std::cout << amount << " hit points!" << std::endl;
        }
    }
}