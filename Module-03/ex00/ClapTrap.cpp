#include "ClapTrap.hpp"

ClapTrap::ClapTrap(){}

ClapTrap::ClapTrap(const std::string& name) : _name(name), _hitPoint(10), _energyPoint(10), _attakDamage(0) 
{
    std::cout << "ClapTrap " << _name << " has been created." << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &src)
{
    *this = src;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " has been destroyed." << std::endl;
}

ClapTrap & ClapTrap::operator=(ClapTrap const &rhs)
{
    this->_name = rhs._name;
    this->_attakDamage = rhs._attakDamage;
    this->_hitPoint = rhs._hitPoint;
    this->_energyPoint = rhs._energyPoint;
    return *this;
}

void ClapTrap::attack(const std::string& target)
{
    if (!_hitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead and can't attack." << std::endl;
        return ;
    }
    if (!_energyPoint)
    {
        std::cout << "ClapTrap " << _name << " has no energy left to attack." << std::endl;
        return ;
    }
    _energyPoint--;
    std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attakDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) 
{
    if (!_hitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead." << std::endl;
        return ;
    }
    if (amount >= _hitPoint)
        _hitPoint = 0;
    else
        _hitPoint -= amount;
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) 
{
    if (!_hitPoint)
    {
        std::cout << "ClapTrap " << _name << " is dead and can't be repaired." << std::endl;
        return ;
    }
    if (!_energyPoint)
    {
        std::cout << "ClapTrap " << _name << " has no energy left to repair itself." << std::endl;
        return ;
    }
    _hitPoint += amount;
    _energyPoint--;
   std::cout << "ClapTrap " << _name << " repairs itself and gains " << amount << " hit points." << std::endl;
}
