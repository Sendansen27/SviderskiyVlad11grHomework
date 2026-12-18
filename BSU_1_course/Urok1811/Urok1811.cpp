#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>






const int size = 3;
void in_matrix(int arr1[],  const int& size1, const int& size2)
{
	int i, k;
	for (i = 0; i < size1; i++)
	{
		for (k = 0; k < size2; k++)
		{
			arr1[k + i * size2] = rand() % 100;

		}
		
	}
	for (i = 0; i < size1; i++)
	{
		for (k = 0; k < size2; k++)
		{
			std::cout << std::setw(3) << arr1[k + i * size2] << " ";

		}
		std::cout << '\n';
	}


}
void out_orig(int arr2[], const int& size2, const int& size3)
{
	int k, j;
	for (k = 0; k < size2; k++)
	{
		for (j = 0; j < size3; j++)
		{
			arr2[j + k * size3] = rand() % 100;

		}
		std::cout << '\n';
	}
	for (k = 0; k < size2; k++)
	{
		for (j = 0; j < size3; j++)
		{
			std::cout <<std::setw(3)<< arr2[j + k * size3] << " ";

		}
		std::cout << '\n';
	}


}


// Правильная функция умножения (без дубля и с верными границами циклов)
void product(int arr_res[], const int arr1[], const int arr2[],
	const int& size1, const int& size2, const int& size3)
{
	for (int i = 0; i < size1; ++i) {
		for (int j = 0; j < size3; ++j) {      // До size3 (столбцы второй матрицы)
			for (int k = 0; k < size2; ++k) {  // До size2 (общий размер)
				arr_res[j + i * size3] += arr1[k + i * size2] * arr2[j + k * size3];
			}
		}
	}
}

void out_res(const int arr_res[], const int& size1, const int& size3)
{
	int i, j;
	for (i = 0; i < size1; i++)
	{
		for (j = 0; j < size3; j++)
		{
			std::cout << std::setw(5) << arr_res[j + i * size3] << " ";
		}
		std::cout << '\n';
	}
}





int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	srand(time(0));
	const int rows = 4;
	const int cols = 5;
	const int rows2 = 5;
	const int cols2 = 3;
	int arr[rows * cols]{ 0 };
	int arr2[rows2 * cols2]{ 0 };
	int arr3[rows * cols2]{ 0 };

	in_matrix(arr, rows, cols);
	out_orig(arr2, cols, cols2);
	std::cout << '\n';
	// Сначала передаем массив для результата (arr3), потом две исходные матрицы (arr и arr2)
	product(arr3, arr, arr2, rows, cols, cols2);

	std::cout << "\nИтоговая матрица:\n";
	out_res(arr3, rows, cols2);







	




}








