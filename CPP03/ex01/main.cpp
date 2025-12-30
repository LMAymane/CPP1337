#include "ScavTrap.hpp"

int main()
{
    std::cout << "--- TEST 1: Construction Chain ---" << std::endl;
    ScavTrap a("Guardian");
    
    std::cout << "\n--- TEST 2: ScavTrap Specifics (Stats & Ability) ---" << std::endl;
    a.attack("Intruder"); 
    
    a.guardGate();

    std::cout << "\n--- TEST 3: Inherited Functions ---" << std::endl;
    a.takeDamage(50);
    a.beRepaired(20);

    std::cout << "\n--- TEST 4: Destruction Chain ---" << std::endl;
    return 0;
}
