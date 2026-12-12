#include <iostream>

int main() {
    int n;
    std::cout << "Ingrese un numero entero n (0 a 20): ";
    std::cin >> n;

    while (n < 0 || n > 20) {
        std::cout << "Error. Ingrese un numero entre 0 y 20: ";
        std::cin >> n;
    }

    unsigned long long factorial = 1;

    if (n == 0) {
        std::cout << "Paso 0: 0! = 1\n";
    } else {
        for (int i = 1; i <= n; ++i) {
            factorial *= static_cast<unsigned long long>(i);
            std::cout << "Paso " << i << ": producto acumulado = " << factorial << "\n";
        }
    }

    std::cout << n << "! = " << factorial << "\n";

    return 0;
}
