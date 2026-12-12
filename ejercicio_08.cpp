#include <iostream>

int main() {
    long long n;
    std::cout << "Ingrese un numero entero positivo: ";
    std::cin >> n;

    while (n <= 0) {
        std::cout << "Error. Ingrese un numero entero positivo: ";
        std::cin >> n;
    }

    if (n <= 1) {
        std::cout << n << " no es primo ni compuesto.\n";
    } else {
        bool esPrimo = true;
        for (long long i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                esPrimo = false;
                break;
            }
        }

        if (esPrimo) {
            std::cout << n << " es primo.\n";
        } else {
            std::cout << n << " es compuesto.\n";
        }
    }

    return 0;
}
