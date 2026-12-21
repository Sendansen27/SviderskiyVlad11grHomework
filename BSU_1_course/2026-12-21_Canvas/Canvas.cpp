#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>
const int width = 100;
const int height = 25;
/*Задание с мольбертом*/

void line_vert(int canvas[][width], int h) {
	int det = std::rand() % width;
	for (int i = 0; i < h; i++) {
		canvas[i][det] = 0; 
	}
}

void line_horiz(int canvas[][width], int h) {
	int det = std::rand() % h;
	for (int j = 0; j < width; j++) {
		canvas[det][j] = 0;
	}
}

void square(int canvas[][width], int h)
{
	int size = 5 + std::rand() % 8;
	int start_y = std::rand() % (h - size);
	int start_x = std::rand() % (width - size*2);
	for (int i = start_y;i < start_y + size;i++)
	{
		for (int j = start_x;j < start_x + size*2;j++)
		{
			canvas[i][j] = 0;
		}
	}
}
void circle(int canvas[][width], int h)
{
	int r = 4 + std::rand() % 6;
	int cy = r + std::rand() % (h - 2 * r);
	int cx = (r * 2) + std::rand() % (width - 4 * r);
	for (int i = 0; i < h;i++)
	{
		for (int j=0; j < width; j++)
		{
			double x = (j - cx) / 2;
			double y = (i - cy);
			if (x * x + y * y <= r * r)
				canvas[i][j] = 0;
		}
	}

}





int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	srand(time(0));
	int Canvas[height][width]{ 0 };
	int i, j, draw;
	
	
	std::cout << "ЧТО НАРИСУЕМ НА ХОЛСТЕ? (1 - вертикальная линия, 2 - горизонтальная линия, 3 - круг, 4 - квадрат\n";
	std::cin >> draw;
	for (i = 0;i < height;i++)
	{
		for (j = 0;j < width;j++)
		{
			Canvas[i][j] = 1 + std::rand() % 3;
			
		}
	}
	switch (draw)
	{
	case 1: line_vert(Canvas, height); break;
	case 2: line_horiz(Canvas, height); break;
	case 3: circle(Canvas, height); break;
	case 4: square(Canvas, height); break;

	}
	for (i = 0;i < height;i++)
	{
		for (j = 0;j < width;j++)
		{
			switch (Canvas[i][j])
			{
			case 1: std::cout << "\033[41m \033[0m"; break;
			case 2: std::cout << "\033[42m \033[0m"; break;
			case 3: std::cout << "\033[44m \033[0m"; break;
			case 0: std::cout << "\033[40m \033[0m"; break;
			}	
		}
		std::cout << '\n';
	}
	
}