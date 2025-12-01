#include "ScavTrap.hpp"

// Constructeur : appelle le constructeur parent puis modifie les attributs
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    // À ce stade, ClapTrap a déjà initialisé :
    // _name = name, _hitPoints = 10, _energyPoints = 10, _attackDamage = 0
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    
    std::cout << "ScavTrap " << _name << " is constructed!" << std::endl;
}

// Destructeur : sera suivi automatiquement du destructeur ClapTrap
ScavTrap::~ScavTrap(void)
{
    std::cout << "ScavTrap " << _name << " is destructed!" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (_energyPoints == 0 || _hitPoints == 0)
    {
        std::cout << "ScavTrap " << _name << " cannot attack!" << std::endl;
        return;
    }
    
    // Consommer l'énergie
    _energyPoints--;
    
    // Message DIFFÉRENT (c'est ça la redéfinition)
    std::cout << "ScavTrap " << _name << " violently attacks " << target 
              << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

// Nouvelle méthode spécifique à ScavTrap
void ScavTrap::guardGate(void)
{
    std::cout << "ScavTrap " << _name << " is now in Gate keeper mode!" << std::endl;
}