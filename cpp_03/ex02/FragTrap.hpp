#ifndef CPP_FRAGTRAP_HPP
#define CPP_FRAGTRAP_HPP

#include <iostream>

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap {
private:
    void Monitoring();

protected:
    enum { HIT_POINTS = 100, ENERGY_POINTS = 100, ATTACK_DAMAGE = 30 };

public:
    void highFivesGuys(void);
    FragTrap(std::string name);
    FragTrap(){};
    FragTrap(const FragTrap &other);
    FragTrap &operator=(const FragTrap &other);
    ~FragTrap();
};

#endif //CPP_FRAGTRAP_HPP
