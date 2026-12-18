#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>
#include <cstring> 
/*Задание с паролем и его состоянием
Примечание: через setlocale у меня кириллица не настраивается, а в setconsolecp(65001) цикл for с кириллическими
символами затрагивает 2 байта, поэтому, пожалуйста, проверьте латиницей. Это касается и остальных заданий*/
enum good {Ok, HasSpace, TooSmall, NoDigits };
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	good state[4]{ Ok, Ok, Ok, Ok };
	const int size = 100;
	char pass[size];
	bool hasdigit = false;
	std::cin.getline(pass, size);
	for (int i = 0; pass[i]; i++)
	{
		if (std::isspace(pass[i]))
			state[HasSpace] = HasSpace;
		if (std::isdigit(pass[i]))
			hasdigit = true;
	}
	if (std::strlen(pass) < 8)
		state[TooSmall] = TooSmall;
	if (!hasdigit)
		state[NoDigits] = NoDigits;
	bool valid = true;

	for (int j = 1; j < 4; j++)
	{
		if (state[j] != Ok)
			valid = false;

		switch (state[j])
		{
		case HasSpace:
			std::cout << "The password must not have a space\n";
			break;
		case TooSmall:
			std::cout << "The password must be at least 8 characters long\n";
			break;
		case NoDigits:
			std::cout << "The password must have at least one digit\n";
			break;	
		}
    }
	if (valid)
		std::cout << "Your password is good\n";

}
