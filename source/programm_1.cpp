#include <iostream>
#include <clocale>

#define MODE 1

#ifndef MODE
    #error Constant is not defined!!!
#else
    #if MODE == 1
        int add(int a, int b)
        {
            return  a + b;
        }
    #endif
#endif

int main(int argc, char * argv [])
{
    setlocale(LC_ALL, "Russian");

    #if MODE == 0
        std::cout << "Работаю в режиме тренировки.\n";
    #elif MODE == 1
        int a{};
        int b{};
        std::cout << "Работаю в основном режиме.\n";
        std::cout << "Введите число 1: "; std::cin >> a;
        std::cout << "Введите число 2: "; std::cin >> b;
        std::cout << "Результат сложения: " << add(a, b) << std::endl;
    #else
        std::cout << "Неизвестный режим.\n";
    #endif

    return 0;
}