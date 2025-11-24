#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main()
{
    {
        Weapon club = Weapon("a");
        HumanA bob("Bob", club);
        club.getType();
        bob.attack();
        club.setType("b");
        bob.attack();
    }
    {
        Weapon club = Weapon("c");
        HumanB a = HumanB("Jim");
        a.setWeapon(club);
        a.attack();
        club.setType("d");
        a.attack();
    }
    return 0;
}
