#ifndef DIAMONDTRAP_HPP
    #define DIAMONDTRAP_HPP

#include <string>
#include <iostream>
#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : virtual public ScavTrap, virtual  public FragTrap
{
    public:
        DiamondTrap();
        DiamondTrap(const std::string& name);
        DiamondTrap(DiamondTrap const &);
        ~DiamondTrap();
        
        void whoAmI();
        void attack(const std::string& target);
        
        DiamondTrap & operator=(DiamondTrap const &);

    private:
        std::string _name;
};

#endif