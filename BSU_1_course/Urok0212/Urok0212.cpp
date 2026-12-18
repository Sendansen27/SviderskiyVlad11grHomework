#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>
const int size = 100;
/*
['a', 'b', ..., '\0']

*/

int main()
{

	SetConsoleCP(65001);           
	
	SetConsoleOutputCP(65001);
	char c_str[size];
	std::cin.getline(c_str, size);
	int r = std::strlen(c_str) - 1;

    int j = 0;
    int count = 0;
    int length = 0;
    for (int i = 0; c_str[i] != '\0'; i++) {
        if (c_str[i] != ' ') {
            count++;
            
        }
        if (count > length)
        {
            length = count;
            j = i;
        }
        if (c_str[i] == ' ') {
            count = 0;
        }
    }
    int a = j - length+1;
    std::cout << "Самое длинное слово - ";
    for (a; a<=j; a++)
    {
        std::cout << c_str[a];
    }
  
   

    


	 //ДЗ разобрать и найти самое длинное слово
}
