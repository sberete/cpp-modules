#include "ClapTrap.hpp"


ClapTrap::ClapTrap(const std::string& name) 
    : _name(name), _HitPoint(10), _EnergyPoint(10), _AttakDamage(0) 
{
    std::cout << "ClapTrap " << _name << " has been created." << std::endl;
}

ClapTrap::~ClapTrap()
{
std::cout << "ClapTrap " << _name << " has been destroyed." << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (!_HitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead and can't attack." << std::endl;
        return ;
    }
    if (!_EnergyPoint)
    {
        std::cout << "ClapTrap " << _name << " has no energy left to attack." << std::endl;
        return ;
    }
    _EnergyPoint--;
    std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _AttakDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) 
{
    if (!_HitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead." << std::endl;
        return ;
    }
    if (amount >= _HitPoint)
        _HitPoint = 0;
    else
        _HitPoint -= amount;
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) 
{
    if (!_HitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead and can't be repaired." << std::endl;
        return ;
    }
    if (!_EnergyPoint)
    {
        std::cout << "ClapTrap " << _name << " has no energy left to repair itself." << std::endl;
        return ;
    }
    _HitPoint += amount;
    _EnergyPoint--;
   std::cout << "ClapTrap " << _name << " repairs itself and gains " << amount << " hit points." << std::endl;
}
