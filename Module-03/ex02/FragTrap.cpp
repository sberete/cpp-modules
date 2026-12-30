#include "FragTrap.hpp"

FragTrap::FragTrap(){}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
    std::cout << "FragTrap " << _name << " has been created." << std::endl;
    _hitPoint = 100;
    _energyPoint = 100;
    _attakDamage = 30;
}

FragTrap::FragTrap(FragTrap const &src) : ClapTrap(src) {}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << _name << " has been destroyed." << std::endl;
}

FragTrap & FragTrap::operator=(FragTrap const &rhs)
{
    ClapTrap::operator=(rhs);
    return *this;
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << _name << " a positive high-fives request on the standard output." << std::endl;
}