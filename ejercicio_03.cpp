#include <iostream>

int main() {
    int k;
    std::cout << "Ingrese un numero entero k: ";
    std::cin >> k;

    for (int i = 1; i <= 12; ++i) {
        int producto = k * i;
        std::cout << k << " x " << i << " = " << producto;
        if (producto % 5 == 0) {
            std::cout << " [Multiplo de 5]";
        }
        std::cout << "\n";
    }

    return 0;
}
