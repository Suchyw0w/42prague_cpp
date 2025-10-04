#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name_param)
        : _name(name_param),
          _hitPoints(HIT_POINTS),
          _energyPoints(ENERGY_POINTS),
          _attackDamage(ATTACK_DAMAGE) {
    std::cout << "ClapTrap " << this->_name << " was created!" << std::endl;
}


ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << this->_name << " was destroyed!" << std::endl;
};

ClapTrap::ClapTrap(const ClapTrap &other) {
    std::cout << "The ClapTrap " << this->_name
              << " wants to be the same as the ClapTrap " << other._name << "\n";

    this->_name = other._name;
    this->_hitPoints = other._hitPoints;
    this->_energyPoints = other._energyPoints;
    this->_attackDamage = other._attackDamage;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
    if (this != &other) {
        std::cout << "Copy assignment operator was called!";
        std::cout << "The ClapTrap " << this->_name
                  << " wants to be the same as the ClapTrap " << other._name << std::endl;
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}

std::string ClapTrap::getName(void) const { return this->_name; }

int ClapTrap::getHitPoints(void) const { return this->_hitPoints; }

int ClapTrap::getEnergyPoints(void) const { return this->_energyPoints; }

int ClapTrap::getAttackDamage(void) const { return this->_attackDamage; }

void ClapTrap::attack(const std::string &target) {
    if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_energyPoints--;
        std::cout << "ClapTrap " << this->_name << " attacks " << target;
        std::cout << ", causing " << this->_attackDamage << " points of damage!" << std::endl;
        std::cout << std::endl;
        Monitoring();
    } else if (this->_hitPoints < 1) {
        std::cout << "ClapTrap " << this->_name;
        std::cout << " tried to attack! But " << " is already dead!" << std::endl;
        return;
    } else {
        std::cout << "Holy grail! ";
        std::cout << "ClapTrap " << this->_name << " has ";
        std::cout << this->_energyPoints << " points left." << std::endl;
        return;
    }
}

void ClapTrap::takeDamage(unsigned int amount) {
    this->_hitPoints -= amount;
    if (this->_hitPoints >= 1) {
        Monitoring();
        std::cout << "ClapTrap " << this->_name << " took ";
        std::cout << amount << " hit points of damage and is still alive."<< std::endl;
    } else {
        std::cout << "ClapTrap " << this->_name << " had ";
        std::cout << this->_hitPoints << std::endl;
        Monitoring();
        return;
    }
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (this->_hitPoints >= 1 && this->_energyPoints >= 1) {
        this->_hitPoints += amount;
        this->_energyPoints--;
        Monitoring();
        if (this->_hitPoints > HIT_POINTS)
            this->_hitPoints = HIT_POINTS;
        else {
            std::cout << "ClapTrap " << this->_name << " repaired himself by ";
            std::cout << amount << " hit points!" << std::endl;
            Monitoring();
        }
    } else if (this->_hitPoints < 1) {
        std::cout << "ClapTrap " << this->_name
                  << " attempted to repair himself by ";
        std::cout << amount << " hit points, had ";
        std::cout << this->_hitPoints << " hit points, thereby he has been already dead.";
        std::cout << std::endl;
        Monitoring();
    } else if (this->_energyPoints < 1) {
        std::cout << "ClapTrap " << this->_name
                  << " attempted to repair himself by ";
        std::cout << amount << " hit points, but he has " << this->_energyPoints << " energy points!:(";
        std::cout << std::endl;
    }
}

void ClapTrap::Monitoring() {
    std::cout << "CLAP [HP] = " << this->_hitPoints << "/"
                                            << HIT_POINTS << " * ";
    std::cout << "[EP] = " << this->_energyPoints << "/"
              << ENERGY_POINTS << " * ";
    std::cout << "[AD] = " << this->_attackDamage << "/"
                                     << ATTACK_DAMAGE;
    std::cout << std::endl;
}