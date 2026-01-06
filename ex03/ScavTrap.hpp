#ifndef SCAVTRAP_HPP
    #define SCAVTRAP_HPP

#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
        ScavTrap();
        ScavTrap(const std::string& name);
        ScavTrap(ScavTrap const &);
        ~ScavTrap();
        
        void attack(const std::string& target);
        void guardGate();
        
        ScavTrap & operator=(ScavTrap const &);
};

#endif