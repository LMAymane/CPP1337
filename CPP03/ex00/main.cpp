#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Alice");
    ClapTrap b("Bob");

    a.attack("Bob");
    b.takeDamage(0);
    b.beRepaired(5);
    return 0;
}