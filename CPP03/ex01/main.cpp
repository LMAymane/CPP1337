#include "ClapTrap.hpp"

int main()
{
    std::cout << "--- TEST 1: Constructors & Basics ---" << std::endl;
    ClapTrap a("Alice");
    ClapTrap b("Bob");

    a.attack("Bob");
    b.takeDamage(0);
    b.beRepaired(5);

    std::cout << "\n--- TEST 2: Energy Depletion ---" << std::endl;
    ClapTrap c("Spammer");
    
    for (int i = 0; i < 11; i++)
        c.attack("Dummy");
    
    c.beRepaired(5);

    std::cout << "\n--- TEST 3: Health Depletion ---" << std::endl;
    ClapTrap d("Victim");
    d.takeDamage(9);
    d.beRepaired(1);
    d.takeDamage(100);
    d.attack("Zombie");
    d.beRepaired(50);

    std::cout << "\n--- DESTRUCTORS ---" << std::endl;
    return 0;
}