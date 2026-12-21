#include <iomanip>

#include <iostream>
#include <Windows.h>
#include <cmath>

#include "exercises.h"
/*Введение в хедеры*/
void x_y(int& x, double& y, double& t) 
{
	std::cout << "Введите t\n";
	std::cin >> t;
	x = std::floor(t);
	y = t - x;
}



int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	
	int x ;
	double y ;
	double t;
	
	x_y(x, y, t);

	std::cout << "Целая часть числа - " << x << '\n' << "Дробная часть числа - " << y;
	return 0;
}
