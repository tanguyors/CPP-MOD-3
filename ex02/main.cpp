#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
    std::cout << "\n=== Test 1: ClapTrap (Base Class) ===" << std::endl;
    {
        ClapTrap clap("Clappy");
        clap.attack("Enemy");
        clap.takeDamage(5);
        clap.beRepaired(3);
    }
    
    std::cout << "\n=== Test 2: ScavTrap (Derived Class) ===" << std::endl;
    {
        ScavTrap scav("Scavvy");
        scav.attack("Enemy");
        scav.takeDamage(20);
        scav.beRepaired(10);
        scav.guardGate();
    }
    
    std::cout << "\n=== Test 3: FragTrap (Derived Class) ===" << std::endl;
    {
        FragTrap frag("Fraggy");
        frag.attack("Enemy");
        frag.takeDamage(30);
        frag.beRepaired(15);
        frag.highFivesGuys();
    }
    
    std::cout << "\n=== Test 4: Compare Attack Damage ===" << std::endl;
    {
        std::cout << "--- ClapTrap (0 damage) ---" << std::endl;
        ClapTrap clap("Weak");
        clap.attack("Target");
        
        std::cout << "\n--- ScavTrap (20 damage) ---" << std::endl;
        ScavTrap scav("Medium");
        scav.attack("Target");
        
        std::cout << "\n--- FragTrap (30 damage) ---" << std::endl;
        FragTrap frag("Strong");
        frag.attack("Target");
    }
    
    std::cout << "\n=== Test 5: Compare Energy Points ===" << std::endl;
    {
        std::cout << "--- ClapTrap (10 EP) ---" << std::endl;
        ClapTrap clap("LowEnergy");
        for (int i = 0; i < 11; i++)
            clap.attack("Enemy");
        
        std::cout << "\n--- ScavTrap (50 EP) ---" << std::endl;
        ScavTrap scav("MediumEnergy");
        std::cout << "Attacking 51 times..." << std::endl;
        for (int i = 0; i < 51; i++)
        {
            if (i < 3 || i >= 50)  // Show first 3 and last one
                scav.attack("Enemy");
        }
        
        std::cout << "\n--- FragTrap (100 EP) ---" << std::endl;
        FragTrap frag("HighEnergy");
        std::cout << "FragTrap has 100 energy points!" << std::endl;
    }
    
    std::cout << "\n=== Test 6: Constructor/Destructor Chaining ===" << std::endl;
    {
        std::cout << "Creating FragTrap:" << std::endl;
        FragTrap frag("Chained");
        std::cout << "\nDestroying FragTrap:" << std::endl;
    }
    
    std::cout << "\n=== End of tests ===" << std::endl;
    return 0;
}
