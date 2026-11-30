#include <iostream>
#include <string>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Введіть номер телефону: ";
    std::string input;
    std::getline(std::cin, input);

    std::string cleaned;
    for (char c : input)
    {
        if (c != ' ' && c != '-' && c != '(' && c != ')')
        {
            cleaned += c;
        }
    }

    std::cout << "Очищений номер: " << cleaned << std::endl;

    return 0;
}