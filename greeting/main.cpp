#include <iostream>
#include <string>

int main(  )
{
    std::cout << "Hello, what is your name?" << '\n';
    std::string name { "" };
    std::cin >> name;

    if ( name == "blinkEgor" )
    {
        std::cout << "Hello, my master, " << name << '\n';
    }
    else
    {
        std::cout << "Hello, " << name << '\n';
    }

    return 0;
}
