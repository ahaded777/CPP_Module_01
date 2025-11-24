#ifndef HUMANA
#define HUMANA

#include "Weapon.hpp"
#include "HumanB.hpp"

class Weapon;

class HumanA
{
    private:
        std::string name;
        Weapon  &weapon;
    public:
        HumanA(std::string name, Weapon  &weapon);
        void    attack();
};

#endif