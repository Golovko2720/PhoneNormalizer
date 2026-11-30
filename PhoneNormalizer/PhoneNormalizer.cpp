#include <iostream>
#include <string>
#include <windows.h>

std::string normalizePhone(const std::string& raw)
{
    std::string cleaned;
    for (char c : raw)
    {
        if (c != ' ' && c != '-' && c != '(' && c != ')')
        {
            cleaned += c;
        }
    }

    if (cleaned.size() == 10 && cleaned[0] == '0')
    {
        cleaned = "+38" + cleaned;
    }
    else if (cleaned.size() == 12 && cleaned.substr(0, 3) == "380")
    {
        cleaned = "+" + cleaned;
    }

    if (cleaned.size() == 13 && cleaned.substr(0, 4) == "+380")
    {
        return cleaned.substr(0, 4) + " " +
            cleaned.substr(4, 2) + " " +
            cleaned.substr(6, 3) + " " +
            cleaned.substr(9, 2) + " " +
            cleaned.substr(11, 2);
    }

    return cleaned;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "¬вед≥ть номер телефону: ";
    std::string input;
    std::getline(std::cin, input);

    std::cout << "–езультат: " << normalizePhone(input) << std::endl;

    return 0;
}