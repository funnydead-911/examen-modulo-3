#include <iostream>

int main() {
    long long b;
    int e;

    std::cout << "Ingrese la base entera b: ";
    std::cin >> b;
    std::cout << "Ingrese el exponente entero no negativo e: ";
    std::cin >> e;

    while (e < 0) {
        std::cout << "Error. Ingrese un exponente >= 0: ";
        std::cin >> e;
    }

    long long resultado = 1;

    if (e == 0) {
        resultado = 1;
    } else {
        for (int i = 0; i < e; ++i) {
            resultado *= b;
        }
    }

    std::cout << b << "^" << e << " = " << resultado << "\n";

    return 0;
}
