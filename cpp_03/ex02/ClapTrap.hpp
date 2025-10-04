#ifndef CPP_CLAPTRAP_HPP
#define CPP_CLAPTRAP_HPP

#include <iostream>

class ClapTrap {
protected:
    std::string _name;
    int _hitPoints;
    int _energyPoints;
    int _attackDamage;

    enum { HIT_POINTS = 10, ENERGY_POINTS = 10, ATTACK_DAMAGE = 0 };

private:
    virtual void Monitoring();

public:
    ClapTrap(std::string name);
    ClapTrap() {};
    ClapTrap(const ClapTrap &other);
    ClapTrap &operator=(const ClapTrap &other);
    ~ClapTrap();

    void attack(const std::string &target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);

    std::string getName(void) const;
    int getHitPoints(void) const;
    int getEnergyPoints(void) const;
    int getAttackDamage(void) const;
};
#endif //CPP_CLAPTRAP_HPP
