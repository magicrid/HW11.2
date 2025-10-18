#include <iostream>
#include <string>
#include <Windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string word{ "малина" };
    std::string user_word{};

    do
    {
        std::cout << "Угадайте слово: ";
        std::cin >> user_word;

        if (user_word != word)
        std::cout << "Неправильно"<< std::endl;

    }   while (user_word != word);
   
    std::cout << "Правильно! Вы победили! Загаданное слово - " << word << std::endl;

    return EXIT_SUCCESS;
}
