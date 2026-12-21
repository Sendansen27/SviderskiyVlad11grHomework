#include <iostream>
#include <cctype>
#include <Windows.h>
/*задание на проверку цветов шахматных клеток*/
int main() {
    int x, y;
    char a, b;
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::cout << "Введите цифру первой клетки\n";   std::cin >> x;
    std::cout << "Введите букву первой клетки\n";   std::cin >> a;
    std::cout << "Введите цифру второй клетки\n";   std::cin >> y;
    std::cout << "Введите букву второй клетки\n";   std::cin >> b;
    a = std::tolower(a);
    b = std::tolower(b);
    if ((x + a) % 2 == (y + b) % 2)
        std::cout << "Цвета клеток одинаковые\n";
    else
        std::cout << "Цвета клеток разные\n";
    return 0;















}