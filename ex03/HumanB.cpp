#include "Weapon.hpp"

HumanB::HumanB(std::string name)
{
    this->name = name;
    weapon = NULL;
}

void    HumanB::setWeapon(Weapon &newWEAPON)
{
    weapon = &newWEAPON;
}

void    HumanB::attack()
{
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << "has no weapon" << std::endl; 
}