#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>
#include <cstring> 
const int size = 100;
/*Задание с нахождениемьи выводом слова нужной длины */
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int length;
	std::cout << "Введите текст\n";
	std::cin.getline(c_str, size);
	std::cout << "Введите нужную длину слова\n";
	std::cin >> length;
		int count=0;
		int j=0;
		int a=0;
		
		for (int i = 0; c_str[i] != '\0';i++)
		{
			if (c_str[i] != ' ' && c_str[i] != '\0') 
				count++;
			
			else 
			{ 
				if (count == length) 
				{
					j = i - 1; 
					a = j - length + 1;
					for (a = j - length + 1; a <= j; a++)
					{
						std::cout << c_str[a];
					}
					std::cout << ' '; 
				}
				count = 0;
			}

			if (c_str[i] == '\0') break;
	
		}
	
}