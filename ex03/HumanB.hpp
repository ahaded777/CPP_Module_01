#ifndef HUMANB
#define HUMANB

#include "Weapon.hpp"
#include "HumanA.hpp"

class Weapon;

class HumanB
{
    private:
        std::string name;
        Weapon  *weapon;  
    public:
        HumanB(std::string name);
        void    setWeapon(Weapon &newWEAPON);
        void    attack();
};

#endif