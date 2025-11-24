#include "main.hpp"

int isWordBoundary(std::string text, int index, int len)
{
    if (index > 0 && text[index - 1] != ' ')
        return (0);
    if (((text[index + len] != 13) && (text[index + len] != ' ')
        && text[index + len] != '\0'))
        return (0);
    return (1);
}

std::string testreplace(std::string word, int index, int lenoldstring, std::string newword)
{
    std::string result;
    result = word.substr(0, index);
    result += newword;
    result += word.substr(index + lenoldstring);
    return (result);
}

std::string testfunction(std::string word, std::string str1, std::string newword)
{
    size_t i;

    i = 0;
    while ((i = word.find(str1, i)) != std::string::npos)
    {
        if (isWordBoundary(word, i, str1.length()) == 1)
        {
            word = testreplace(word, i, str1.length(), newword);
            i += newword.length();
        }
        else
            i++;
    }
    return (word);
}

int main(int ac, char *av[])
{
    if (ac != 4)
    {
        std::cout << "Usage: ./program filename s1 s2" << std::endl;
        return (1);
    }
    std::ifstream file(av[1]);
    std::string a = av[1];
    
    if (av[2][0] == '\0' || av[3][0] == '\0')
    {
        std::cout << "Error: argument 2 or 3 is empty" << std::endl;
        return (1);
    }
    if (!file.is_open())
    {
        std::cout << "I couldn’t read the file: " << av[1] << std::endl;
        return (1);
    }
    std::string b = ".replace";
    std::string c = a + b;
    std::ofstream newfile(c.c_str());
    if (!newfile.is_open())
    {
        std::cout << "I couldn’t create a new file" << std::endl;
        return (1);
    }
    std::string word;
    while (std::getline(file, word))
    {
        std::string test = testfunction(word, av[2], av[3]);
        newfile << test;
        if (!file.eof())
            newfile << '\n';
    }
    file.close();
    newfile.close();
}