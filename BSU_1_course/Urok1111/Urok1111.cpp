

#include <iostream>
#include <Windows.h>
#include <cmath>


const int size = 5;
const int Width = 3;
const int Height  = 2;
void input_arr_2d(int arr[], const int& Width, const int& Height)//Предполагаем, что не будем менять значение переменной
{
	for (int i = 0;j < Height; i++)
	{
		for (int j = 0;j < Width; j++)

			std::cin>>arr[j+i*Width];
	
	
	}

}
void output_arr_2d(int arr[], const int& Width, const int& Height)
{
	for (int i = 0;i < Height; i++)
	{
		for (int j = 0;j < Width; j++)

			std::cout << arr[j+i*Width] << " ";
	}
}
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	while (true)
	{
		//std::cout << "Введите размер массива до <=100\n";
		//std::cin >> n;
		std::cout << "Введите числа через запятую (по одному числу)\n";

		//for (i = 0; i < Height; i++) 
		//{
		//	

		//}
		//for (i = 0; i < Height; i++)
		//{
		//	for (j = 0;j < Width; j++)
		//	{
		//		std::cout  << array_2d[i][j] << " ";
		//	}
		//	std::cout << '\n' << '\n';
		//}
		

	

	}
	return 0;
}