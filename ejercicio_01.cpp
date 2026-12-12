#include <iostream>

int main() {
    int n;
    std::cout << "Ingrese un numero entero positivo N: ";
    std::cin >> n;

    while (n <= 0) {
        std::cout << "Error. Ingrese un numero entero positivo N: ";
        std::cin >> n;
    }

    int pares = 0;
    int impares = 0;

    for (int i = 1; i <= n; ++i) {
        if (i % 2 == 0) {
            std::cout << i << " es par\n";
            ++pares;
        } else {
            std::cout << i << " es impar\n";
            ++impares;
        }
    }

    std::cout << "Total de numeros pares: " << pares << "\n";
    std::cout << "Total de numeros impares: " << impares << "\n";

    return 0;
}
