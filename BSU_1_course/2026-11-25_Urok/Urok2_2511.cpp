#include <iomanip>
#include <cstdlib>
#include <ctime> 
#include <iostream>
#include <Windows.h>
#include <cmath>

/*Одномерный массив как трёхмерный*/

const int D = 2; 
const int H = 7; 
const int W = 7; 

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand(time(0));

    int A[D * H * W];

   
    for (int k = 0; k < D; k++) {
       
        for (int i = 0; i < H; i++) {
            
            for (int j = 0; j < W; j++) {
               
                int index = k * (H * W) + i * W + j;

                A[index] = std::rand() % 10;
                std::cout << A[index] << " ";
            }
            std::cout << '\n'; 
        }
        std::cout << '\n'; 
    }

    return 0;
}
