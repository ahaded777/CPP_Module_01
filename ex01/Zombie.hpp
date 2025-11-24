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
        void    setName(std::string name_);
};

Zombie* zombieHorde(int N, std::string name);

#endif