#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>

const int rows1 = 10, nocols = 1, cols2 = 10;
/*Произведение матриц*/
void matrix1(int A[][nocols], const int& rows1)
{
	int i, k;
	for (i = 0; i < rows1; i++)
	{   
		for (k = 0; k < nocols;k++)
		{
			A[i][k] = rand() % 10;
		}
	}
	for (i = 0; i < rows1; i++)
	{
		for (k = 0; k < nocols;k++)
		{
			std::cout <<std::setw(3)<< A[i][k] << ' ';
		}
		std::cout << '\n';
	}
	std::cout << '\n';
}


void matrix2(int B[][cols2], const int& nocols)
{
	int k, j;
	for (k = 0; k < nocols; k++)
	{
		for (j = 0; j < cols2; j++)
		{
			B[k][j] = rand() % 10;
		}
	}
	for (k = 0; k < nocols; k++)
	{
		for (j = 0; j < cols2 ;j++)
		{
			std::cout << std::setw(3) << B[k][j] << ' ';
		}
		std::cout << '\n';
	}

	std::cout << '\n';
}


void matrixP(int C[][cols2], int A[][nocols], int B[][cols2], const int& rows1, const int& nocols)
{
	int i, j, k;
	for (i = 0;i < rows1;i++)
	{
		for (j = 0;j < cols2;j++)
		{
			for (k = 0;k < nocols;k++)
			{
				C[i][j] += A[i][k] * B[k][j];
			}
		}
	}
	for (i = 0;i < rows1;i++)
	{
		for (j = 0;j < cols2;j++)
		{
			
			
			std::cout << std::setw(4) <<C[i][j]<<' ';
			
		}
		std::cout << '\n';
	}
}









int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	srand(time(0));
	int A[rows1][nocols]{ 0 };
	int B[nocols][cols2]{ 0 };
	int C[rows1][cols2]{ 0 };
	
	
	matrix1(A, rows1);
	matrix2(B, nocols);
	matrixP(C, A, B, rows1, nocols);




}