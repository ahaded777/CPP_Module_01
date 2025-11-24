#ifndef ZOMBIE
#define ZOMBIE

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>

class Zombie
{
    private:
        std::string name;
    public:
        void    announce(void);
        Zombie(std::string name);
};

void randomChump(std::string name);
Zombie* newZombie(std::string name);

#endif