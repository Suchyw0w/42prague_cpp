#include "ClapTrap.hpp"

int main() {

    std::cout << std::string(50, '=') << std::endl;
    ClapTrap first("Suchy");
    std::cout << "[first] name is		=	" << first.getName()
              << std::endl;
    std::cout << "[first] " << first.getName()
              << " has	=	" << first.getHitPoints() << " [HP] points"
              << std::endl;
    std::cout << "[first] " << first.getName()
              << " has	=	" << first.getEnergyPoints() << " [EP] points"
              << std::endl;
    std::cout << "[first] " << first.getName()
              << " has	=	" << first.getAttackDamage() << "  [AD] points"
              << std::endl;
    std::cout << std::string(50, '=') << std::endl;
    ClapTrap second("PHelebra");

    first.attack(second.getName());
    second.takeDamage(first.ATTACK_DAMAGE);
    second.beRepaired(1);
    second.attack(first.getName());
}