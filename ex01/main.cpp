#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "\n=== Test 1: ScavTrap Creation and Basic Actions ===" << std::endl;
    {
        ScavTrap scav("Bobby");
        
        // Actions héritées de ClapTrap
        scav.attack("Enemy");
        scav.takeDamage(10);
        scav.beRepaired(5);
        
        // Action spécifique à ScavTrap
        scav.guardGate();
    }
    
    std::cout << "\n=== Test 2: Compare ClapTrap vs ScavTrap ===" << std::endl;
    {
        std::cout << "--- ClapTrap ---" << std::endl;
        ClapTrap clap("Clappy");
        clap.attack("Target");
        
        std::cout << "\n--- ScavTrap ---" << std::endl;
        ScavTrap scav("Scavvy");
        scav.attack("Target");  // Message différent !
        scav.guardGate();       // ClapTrap ne peut PAS faire ça !
    }
    
    std::cout << "\n=== Test 3: ScavTrap with more HP ===" << std::endl;
    {
        ScavTrap tough("Tank");
        tough.takeDamage(50);   // ScavTrap a 100 HP, donc survit !
        tough.attack("Enemy");
        tough.takeDamage(60);   // Mort maintenant
        tough.attack("Enemy");  // Doit échouer
    }
    
    std::cout << "\n=== End of tests ===" << std::endl;
    return 0;
}