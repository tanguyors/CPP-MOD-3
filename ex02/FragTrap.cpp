#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    
    std::cout << "FragTrap " << _name << " is constructed!" << std::endl;
}

FragTrap::~FragTrap(void)
{
    std::cout << "FragTrap " << _name << " is destructed!" << std::endl;
}

void FragTrap::attack(const std::string& target)
{
    if (_energyPoints == 0 || _hitPoints == 0)
    {
        std::cout << "FragTrap " << _name << " cannot attack!" << std::endl;
        return;
    }
    
    _energyPoints--;
    std::cout << "FragTrap " << _name << " explosively attacks " << target 
              << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << _name << " requests a positive high five! ✋" << std::endl;
}
