#include <iostream>
#include <Windows.h>
/*задание вывести шахматную доску*/
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int i, j;
	for (i = 1; i <= 8; i++)
	{
		if (i % 2 == 0) {
			for (j = 1; j <= 8; j++)
			{
				if (j % 2 == 0)
					std::cout << "O ";
				else
					std::cout << "1 ";
			}
		}
		else
			for (j = 1; j <= 8; j++)
			{
				if (j % 2 == 1)
					std::cout << "O ";
				else
					std::cout << "1 ";
			}
		std::cout << '\n';

	}





}