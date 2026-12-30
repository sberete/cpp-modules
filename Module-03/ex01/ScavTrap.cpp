#include "ScavTrap.hpp"

ScavTrap::ScavTrap(){}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    std::cout << "ScavTrap " << _name << " has been created." << std::endl;
    _hitPoint = 100;
    _energyPoint = 50;
    _attakDamage = 20;
}

ScavTrap::ScavTrap(ScavTrap const &src) : ClapTrap(src) {}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << _name << " has been destroyed." << std::endl;
}

ScavTrap & ScavTrap::operator=(ScavTrap const &rhs)
{
    ClapTrap::operator=(rhs);
    return *this;
}

void ScavTrap::attack(const std::string& target)
{
    if (!_hitPoint)
    {
        std::cout << "ScavTrap " << _name << " is dead and can't attack." << std::endl;
        return ;
    }
    if (!_energyPoint)
    {
        std::cout << "ScavTrap " << _name << " has no energy left to attack." << std::endl;
        return ;
    }
    _energyPoint--;
    std::cout << "ScavTrap " << _name << " attacks " << target << ", causing " << _attakDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << _name << " is now in Gate keeper mode." << std::endl;
}