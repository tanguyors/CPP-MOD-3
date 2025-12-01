#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
public:
    ScavTrap(std::string name);
    ~ScavTrap(void);
    // Redéfinition de attack() avec un message différent
    void attack(const std::string& target);
    // NOUVELLE méthode spécifique a scavtrap
    void guardGate(void);
};

#endif