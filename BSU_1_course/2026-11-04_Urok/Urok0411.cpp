#include <iostream>
#include <Windows.h>
#include <cmath>

/*Введение в функции, задание с умножением*/
float& mul(float& acc, const float& n)
{
	acc *= n;
	return acc;
}




int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	float total = 1;
	mul(mul(mul(total, 5), 1.2), 2.3);
	std::cout << "Результат в total: " << total << '\n';

	return 0;
}
