#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

std::string normalizePhone(const std::string& raw)
{
    std::string cleaned;
    for (size_t i = 0; i < raw.size(); ++i)
    {
        char c = raw[i];
        if (c == ' ' || c == '-' || c == '(' || c == ')')
        {
            continue;
        }
        if (c == '+' && cleaned.empty())
        {
            cleaned += c;
        }
        else if (std::isdigit(static_cast<unsigned char>(c)))
        {
            cleaned += c;
        }
        else
        {
            return "Помилка: номер містить неприпустимі символи (дозволено лише цифри, +, пробіли, дужки та дефіси).";
        }
    }

    if (cleaned.empty() || cleaned == "+")
    {
        return "Помилка: не введено жодної цифри номера.";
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

    if (cleaned.size() < 10 || cleaned.size() > 13)
    {
        return "Помилка: неправильна кількість цифр (очікується 10 цифр у форматі 0XX... або 12 цифр у форматі +380...).";
    }

    return "Помилка: підтримуються лише українські номери (формати 0XX..., 380... або +380...).";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Введіть номер телефону: ";
    std::string input;
    std::getline(std::cin, input);

    std::cout << "Результат: " << normalizePhone(input) << std::endl;

    return 0;
}