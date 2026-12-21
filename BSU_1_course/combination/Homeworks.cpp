#include <iostream>
#include <Windows.h>
#include "Functions.h"
#include <cmath>
/*Здесь собраны все нужные файлы для целого задания, чтобы не засорять главный cpp файл*/
void f1(float& x, float& y)
{
	std::cout << "Введите x" << '\n';
	std::cin >> x;
	std::cout << "Введите y" << '\n';
	std::cin >> y;


	if (abs(x) + abs(y) == 1)
		std::cout << "Точка " << "(" << x << "," << y << ")" << " находится на рёбрах\n";
	else
		std::cout << "Точка " << "(" << x << "," << y << ")" << " не находится на рёбрах\n";
}


void f2(int& x)
{

	std::cout << "Введите x" << '\n';



	std::cin >> x;
	if (x % 3 == 0 && x % 5 == 0 && x % 2 != 0)
		std::cout << "Число делится на 3 и 5, но не на 10" << '\n';
	else
		std::cout << "Одно из выбранных условий не совпадает(деление на 3, 5 и не на 10)\n";


}




void f3(int& a, float& s1, float& s2, float& s3)
{
	std::cout << "Выберите фигуру (1 - круг, 2 - треугольник, 3 - прямоугольник)" << '\n';
	std::cin >> a;
	switch (a)
	{
	case 1:
		std::cout << "Введите радиус круга" << '\n';
		std::cin >> s1;
		std::cout << "Периметр круга - " << 6.28 * s1 << '\n';
		break;
	case 2:
		std::cout << "Введите поочерёдно стороны треугольника" << '\n';
		std::cin >> s1;
		std::cin >> s2;
		std::cin >> s3;
		std::cout << "Периметр треугольника - " << s2 + s3 + s1 << '\n';
		break;
	case 3:
		std::cout << "Введите поочерёдно стороны прямоугольника" << '\n';
		std::cin >> s1;
		std::cin >> s2;
		std::cout << "Периметр прямоугольника - " << s2 + s1 << '\n';
		break;

	}

}


void f4(int& d, int& m, int& g, int& maxDays)
{


	std::cout << "Введите день, месяц и год поочерёдно" << '\n';
	std::cin >> d >> m >> g;


	maxDays = 0;


	switch (m)
	{

	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		maxDays = 31;
		break;


	case 4: case 6: case 9: case 11:
		maxDays = 30;
		break;


	case 2:
		if ((g % 400 == 0) || (g % 100 != 0 && g % 4 == 0)) {
			maxDays = 29;
		}
		else {
			maxDays = 28;
		}
		break;


	default:
		maxDays = 0;
		break;
	}



	if (g > 0 && maxDays > 0 && d >= 1 && d <= maxDays) {
		std::cout << d << "." << m << "." << g << '\n';
	}
	else {
		std::cout << "Выберите другую дату" << '\n';
	}

}



void f5(char& a, int& h)
{

	std::cout << "Введите тип транспорта (C - автомобиль, M - мотоцикл, T - грузовик) " << '\n';
	std::cin >> a;
	std::cout << "Введите количество часов на стоянке" << '\n';
	std::cin >> h;
	switch (std::tolower(a))
	{
	case 'c':
		if (h > 5)
			std::cout << 20 * 5 + (h - 5) * 20 * 1.15 << " Рублей за стоянку" << '\n';
		else
			std::cout << 20 * h << " Рублей за стоянку" << '\n';
		break;
	case 'm':
		std::cout << 50 * h << " Рублей за стоянку" << '\n';
		break;
	case 't':
		std::cout << 100 * h << " Рублей за стоянку" << '\n';
		break;

	}
}

void f6(int& a, int& b, int& c, int& max, int& min, int& mid)
{
	std::cout << "Введите стороны поочерёдно" << '\n';
	std::cin >> a;
	std::cin >> b;
	std::cin >> c;
	if (a >= b && a >= c) max = a;
	else if (b >= a && b >= c) max = b;
	else max = c;

	if (a <= b && a <= c) min = a;
	else if (b <= a && b <= c) min = b;
	else min = c;

	if ((a >= b && a <= c) || (a >= c && a <= b)) mid = a;
	else if ((b >= a && b <= c) || (b >= c && b <= a)) mid = b;
	else mid = c;



	if (max >= mid + min)
		std::cout << "Треугольника не существует\n";
	else
	{
		std::cout << "Треугольник существует" << '\n';

		if (a == b && b == c)
		{

			std::cout << "Треугольник равносторонний" << '\n';
		}

		else if (a == b || b == c)
		{

			std::cout << "Треугольник равнобедренный" << '\n';
		}

		if ((max * max) == (mid * mid) + (min * min))
			std::cout << "Треугольник прямоугольный" << '\n';
		else if ((max * max) < (mid * mid) + (min * min))
			std::cout << "Треугольник остроугольный" << '\n';
		else if ((max * max) > (mid * mid) + (min * min))
			std::cout << "Треугольник тупоугольный" << '\n';

	}
}