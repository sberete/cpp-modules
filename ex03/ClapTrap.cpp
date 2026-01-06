#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    std::cout << "ClapTrap " << name << " has been created." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) : name(name), hitPoint(10), energyPoint(10), attakDamage(0)
{
    std::cout << "ClapTrap " << name << " has been created." << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &src)
{
    *this = src;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << name << " has been destroyed." << std::endl;
}

ClapTrap & ClapTrap::operator=(ClapTrap const &rhs)
{
    this->name = rhs.name;
    this->attakDamage = rhs.attakDamage;
    this->hitPoint = rhs.hitPoint;
    this->energyPoint = rhs.energyPoint;
    return *this;
}

void ClapTrap::attack(const std::string& target)
{
    if (!hitPoint)
    {
        std::cout << "ClapTrap " << name << " is dead and can't attack." << std::endl;
        return ;
    }
    if (!energyPoint)
    {
        std::cout << "ClapTrap " << name << " has no energy left to attack." << std::endl;
        return ;
    }
    energyPoint--;
    std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attakDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) 
{
    if (!hitPoint)
    {
        std::cout << "ClapTrap " << name << " is dead." << std::endl;
        return ;
    }
    if (amount >= hitPoint)
        hitPoint = 0;
    else
        hitPoint -= amount;
    std::cout << "ClapTrap " << name << " takes " << amount << " points of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) 
{
    if (!hitPoint)
    {
        std::cout << "ClapTrap " << name << " is dead and can't be repaired." << std::endl;
        return ;
    }
    if (!energyPoint)
    {
        std::cout << "ClapTrap " << name << " has no energy left to repair itself." << std::endl;
        return ;
    }
    hitPoint += amount;
    energyPoint--;
   std::cout << "ClapTrap " << name << " repairs itself and gains " << amount << " hit points." << std::endl;
}