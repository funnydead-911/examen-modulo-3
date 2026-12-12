#include <iostream>

int main() {
    int numero;

    std::cout << "Ingrese un numero entero: ";
    std::cin >> numero;

    if (numero == 0) {
        std::cout << "El numero es cero.\n";
    } else if (numero > 0) {
        if (numero % 2 == 0) {
            std::cout << "El numero es positivo par.\n";
        } else {
            std::cout << "El numero es positivo impar.\n";
        }
    } else {
        if (numero % 2 == 0) {
            std::cout << "El numero es negativo par.\n";
        } else {
            std::cout << "El numero es negativo impar.\n";
        }
    }

    return 0;
}
