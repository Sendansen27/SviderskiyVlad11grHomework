
#include <iostream>
#include <iostream>

int main() {
    int n;
    std::cout << "Введите число n: ";
    std::cin >> n;
    /*Задание на проверку простых чисел*/
   
    for (int i = 2; i <= n; i++) {
        bool isPrime = true; 

       
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;           
            }
        }

        
        if (isPrime) 
        {
            std::cout << i << " ";
        }
    }

    std::cout << "\n";
    return 0;
}
