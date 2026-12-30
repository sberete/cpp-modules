#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << "FragTrap " << name << " has been created." << std::endl;
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
    std::cout << "FragTrap " << name << " has been created." << std::endl;
    hitPoint = 100;
    energyPoint = 100;
    attakDamage = 30;
}

FragTrap::FragTrap(FragTrap const &src) : ClapTrap(src) {}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " has been destroyed." << std::endl;
}

FragTrap & FragTrap::operator=(FragTrap const &rhs)
{
    ClapTrap::operator=(rhs);
    return *this;
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " a positive high-fives request on the standard output." << std::endl;
}