#include <iostream>

int main() {
    int numero;
    int sumaPositivos = 0;
    int sumaNegativos = 0;

    std::cout << "Ingrese un numero entero (0 para terminar): ";
    std::cin >> numero;

    while (numero != 0) {
        if (numero > 0) {
            sumaPositivos += numero;
        } else if (numero < 0) {
            sumaNegativos += numero;
        }

        std::cout << "Ingrese un numero entero (0 para terminar): ";
        std::cin >> numero;
    }

    std::cout << "Suma de numeros positivos: " << sumaPositivos << "\n";
    std::cout << "Suma de numeros negativos: " << sumaNegativos << "\n";

    return 0;
}
