#ifndef FRAGTRAP_HPP
    #define FRAGTRAP_HPP

#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
    public:
        FragTrap();
        FragTrap(const std::string& name);
        FragTrap(FragTrap const &);
        ~FragTrap();
        
        void highFivesGuys(void);
        
        FragTrap & operator=(FragTrap const &);
};

#endif