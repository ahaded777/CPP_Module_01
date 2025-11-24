#include "Zombie.hpp"

int main()
{
    int num = 2;
    Zombie *z = zombieHorde(num, "TESTNAME");
    int i = 0;
    while (i < num)
    {
        z[i].announce();
        i++;
    }
    delete[] z;
    return (0);
}
