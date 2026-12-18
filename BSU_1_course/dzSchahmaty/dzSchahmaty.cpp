#include <iostream>
#include <Windows.h>
#include <iomanip>

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int i, j, x, y;
	char a, b;
	bool cl1, cl2;
	std::cout << "Введите цифру первой клетки" << '\n';
	std::cin >> x;
	std::cout << "Введите букву первой клетки" << '\n';
	std::cin >> a;
	std::cout << "Введите цифру второй клетки" << '\n';
	std::cin >> y;
	std::cout << "Введите букву второй клетки" << '\n';
	std::cin >> b;
	a = std::tolower(a);
	b = std::tolower(b);

	if (x % 2 == 0)
	{

		switch (a) {
		case 'a': case 'c': case 'e': case 'g':
			cl1 = true;
			break;
		case 'b': case 'd': case 'f': case 'h':
			cl1 = false;
			break;
		}



	}
	else {
		switch (a) {
		case 'a': case 'c': case 'e': case 'g':
			cl1 = false;
			break;
		case 'b': case 'd': case 'f': case 'h':
			cl1 = true;
			break;
		}
	}
	if (y % 2 == 0)
	{

		switch (b) {
		case 'a': case 'c': case 'e': case 'g':
			cl2 = true;
			break;
		case 'b': case 'd': case 'f': case 'h':
			cl2 = false;
			break;
		}



	}
	else {
		switch (b) {
		case 'a': case 'c': case 'e': case 'g':
			cl2 = false;
			break;
		case 'b': case 'd': case 'f': case 'h':
			cl2 = true;
			break;
		}
	}
	if (cl1 == cl2)
		std::cout << "Цвета клеток одинаковые" << '\n';
	else
		std::cout << "Цвета клеток разные" << '\n';


	return 0;
}