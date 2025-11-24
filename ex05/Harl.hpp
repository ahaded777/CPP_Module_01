#ifndef HARL
#define HARL

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <fstream>

class Harl
{
    private:
        void    debug(void);
        void    info(void);
        void    warning(void);
        void    error(void);
    public:
        void    complain(std::string level);
};
    
#endif