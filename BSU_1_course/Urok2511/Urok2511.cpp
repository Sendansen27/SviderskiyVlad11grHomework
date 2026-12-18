#include <iostream>
#include <cmath>

int main() {
    // Сетка 21x21 для входной плоскости (x, y) от -1.0 до 1.0
    for (int i = -10; i <= 10; i++) {
        for (int j = -10; j <= 10; j++) {
            double x = j / 10.0;
            double y = i / 10.0;

            // Возводим комплексное число z = x + iy в квадрат:
            // (x + iy)^2 = (x^2 - y^2) + i(2xy)
            double u = x * x - y * y; // 3-я ось
            double v = 2 * x * y;     // 4-я ось

            // Считаем длину (модуль) результата как 3D-высоту
            double mag = std::sqrt(u * u + v * v);

            if (mag < 0.2) std::cout << ". ";
            else if (mag < 0.6) std::cout << "+ ";
            else if (mag < 1.2) std::cout << "# ";
            else std::cout << "@ ";
        }
        std::cout << '\n';
    }
    return 0;
}

