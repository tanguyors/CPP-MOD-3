#include "ClapTrap.hpp"

int main(void)
{
    // Test 1 : Actions de base
    {
        std::cout << "\n=== Test 1 : Basic Actions ===" << std::endl;
        ClapTrap bob("Bob");
        
        bob.attack("Target1");
        bob.takeDamage(3);
        bob.beRepaired(2);
        bob.attack("Target2");
    }  // bob est détruit ici
    
    // Test 2 : Plus d'énergie
    {
        std::cout << "\n=== Test 2 : No Energy ===" << std::endl;
        ClapTrap charlie("Charlie");
        
        // Consommer toute l'énergie (10 actions)
        for (int i = 0; i < 10; i++)
            charlie.attack("Enemy");
        
        // Tentative d'action sans énergie
        charlie.attack("Enemy");
        charlie.beRepaired(5);
    }
    
    // Test 3 : Mort (0 HP)
    {
        std::cout << "\n=== Test 3 : Death ===" << std::endl;
        ClapTrap diana("Diana");
        
        diana.takeDamage(15);  // Dégâts mortels
        diana.attack("Enemy"); // Doit échouer
        diana.beRepaired(5);   // Doit échouer
        diana.takeDamage(5);   // Already dead
    }
    
    // Test 4 : Réparations multiples
    {
        std::cout << "\n=== Test 4 : Multiple Repairs ===" << std::endl;
        ClapTrap eve("Eve");
        
        eve.takeDamage(8);     // 2 HP restants
        eve.beRepaired(5);     // 7 HP
        eve.beRepaired(10);    // 17 HP (pas de limite max!)
        eve.attack("Enemy");
    }
    
    std::cout << "\n=== End of tests ===" << std::endl;
    return 0;
}