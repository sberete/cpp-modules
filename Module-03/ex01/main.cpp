#include "ScavTrap.hpp"

int main()
{
    ScavTrap scav("Scav");
    ClapTrap clap("Clap");

    clap.attack("Bandit");
    scav.attack("Bandit");

    scav.guardGate();
}