#include <iostream>
#include <Windows.h>
#include "Functions.h"
#include <cmath>

/*в этом файле собраны все задания, что мы делали на одном из занятий. Здесь используются хедеры*/


int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int zad;
	std::cout << "К какому заданию желаете перейти?(0 - выход)\n";
	while (true)
	{
		std::cin >> zad;
		switch (zad)
		{
		case 1:
		{
			std::cout << "Задание 1\n";
			float Px, Py;
			f1(Px, Py);
			break;
		}
		case 2:
		{
			std::cout << "Задание 2\n";
			int x;
			f2(x);
			break;
		}
		case 3:
		{
			std::cout << "Задание 3\n";
			int a;
			float s1, s2, s3;
			f3(a, s1, s2, s3);
			break;
		}
		case 4:
		{
			std::cout << "Задание 4\n";
			int d, m, g, maxDays;
			f4(d, m, g, maxDays);
			break;
		}
		case 5:
		{
			std::cout << "Задание 5\n";
			int h;
			char a;
			f5(a, h);
			break;
		}
		case 6:
		{
			std::cout << "Задание 6\n";
			int a, b, c, min, max, mid;
			f6(a, b, c, max, min, mid);
			break;
		}
		case 0:
		{
			std::cout << "Выход из приложения. До свидания!\n";
			return 0;
		}
			break;
		}
	}

	
}


