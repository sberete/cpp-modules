#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << "ScavTrap " << name << " has been created." << std::endl;
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    std::cout << "ScavTrap " << name << " has been created." << std::endl;
    hitPoint = 100;
    energyPoint = 50;
    attakDamage = 20;
}

ScavTrap::ScavTrap(ScavTrap const &src) : ClapTrap(src) {}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " has been destroyed." << std::endl;
}

ScavTrap & ScavTrap::operator=(ScavTrap const &rhs)
{
    ClapTrap::operator=(rhs);
    return *this;
}

void ScavTrap::attack(const std::string& target)
{
    if (!hitPoint)
    {
        std::cout << "ScavTrap " << name << " is dead and can't attack." << std::endl;
        return ;
    }
    if (!energyPoint)
    {
        std::cout << "ScavTrap " << name << " has no energy left to attack." << std::endl;
        return ;
    }
    energyPoint--;
    std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << attakDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode." << std::endl;
}