

#include <iostream>
#include <Windows.h>
/*САМЫЙ ЛУЧШИЙ ПРОЕКТ за семетр. # - точка вашей цели, Р - игрок, разные буквы показывают местность (равнина, лес, пустыня)*/
int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int x, y;
	char action;
	std::cout << "Введите x от 1 до 5" << '\n';
	std::cin >> x;
	std::cout << "Введите y от 1 до 5" << '\n';
	std::cin >> y;
	std::cout << "Точка вашей цели - (3, 2)" << '\n';




	while (x != 3 || y != 2)
	{
		for (int j = 1;j <= 5; j++) {
			for (int i = 1; i <= 5; i++) {
				if (i == x && j == 6 - y)
					std::cout << "P ";
				else if (i == 3 && j == 4)
					std::cout << "# ";
				else
					if (j <= i - 2)
						std::cout << "п ";
					else if (j >= i + 2)
						std::cout << "л ";
					else if (j > i - 2 && j < i + 2)
					{
						std::cout << "r ";
					}

			}
			std::cout << '\n';
		}



		if (y <= -x + 4)
			std::cout << "(" << x << "," << y << ")" << "Лес" << '\n';
		else if (y >= -x + 8)
			std::cout << "(" << x << "," << y << ")" << " Пустыня" << '\n';
		else if (y > -x + 4 && y < -x + 8)
		{
			std::cout << "(" << x << "," << y << ")" << " Равнина" << '\n';
		}
		std::cout << "Куда вы желаете пойти теперь?(w - вперёд, s - назад, a - влево, d - вправо" << '\n';
		std::cin >> action;
		switch (action) {
		case 'w':
			y = y + 1;
			break;
		case 's':
			y = y - 1;
			break;
		case 'a':
			x = x - 1;
			break;
		case 'd':
			x = x + 1;
			break;
		default:
			std::cout << "Выберите другое действие" << '\n';
			continue;
		}
		if (x > 5)
			x = 1;
		if (y > 5)
			y = 1;
		if (x < 1)
			x = 5;
		if (y < 1)
			y = 5;




	}

	if (x == 3 && y == 2)
	
		std::cout << "(3,2)" << "Равнина" << '\n' << "Вы в нужной точке";
	


	return 0;

}