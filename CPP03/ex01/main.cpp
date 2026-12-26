#include "ScavTrap.hpp"

int main()
{
    ScavTrap a("Guardian");

    a.attack("Intruder"); 
    a.guardGate();
    a.takeDamage(50);
    a.beRepaired(20);

    return 0;
}
