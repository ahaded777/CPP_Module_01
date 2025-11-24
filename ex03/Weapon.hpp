#ifndef WEAPON
#define WEAPON

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include "HumanA.hpp"
#include "HumanB.hpp"


class Weapon
{
    private:
        std::string type;
    public:
        Weapon(std::string str);
        const std::string& getType() const;
        void    setType(std::string newtype);
};





#endif