#include "Harl.hpp"

void Harl::debug()
{
    std::cout << "[ DEBUG ]" << std::endl;
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
}

void Harl::info()
{
    std::cout << "[ INFO ]" << std::endl;
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void Harl::warning()
{
    std::cout << "[ WARNING ]" << std::endl;
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month." << std::endl;
}

void Harl::error()
{
    std::cout << "[ ERROR ]" << std::endl;
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

int myStrcmp(std::string levels, std::string level)
{
    int i = 0;
    while (levels[i] && level[i])
    {
        if (levels[i] != level[i])
            return (0);
        i++;
    }
    return (1);
}

void Harl::complain(std::string level)
{
    int i = 0;
    Harl harl;
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

    while (i < 4)
    {
        if (myStrcmp(levels[i], level) == 1)
            break;
        i++;
    }
    switch (i)
    {
        case 0:
            harl.debug();
        case 1:
            harl.info();
        case 2:
            harl.warning();
        case 3:
            harl.error();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
}