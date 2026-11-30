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

    std::cout << "Ви ввели: " << input << std::endl;

    return 0;
}