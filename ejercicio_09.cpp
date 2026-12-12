#include <iostream>

int main() {
    long long n;
    std::cout << "Ingrese un numero entero positivo: ";
    std::cin >> n;

    while (n <= 0) {
        std::cout << "Error. Ingrese un numero mayor que 0: ";
        std::cin >> n;
    }

    int cantidadDigitos = 0;
    int sumaPares = 0;
    int sumaImpares = 0;

    while (n > 0) {
        int digito = static_cast<int>(n % 10);
        ++cantidadDigitos;

        if (digito % 2 == 0) {
            sumaPares += digito;
        } else {
            sumaImpares += digito;
        }

        n /= 10;
    }

    std::cout << "Cantidad total de digitos: " << cantidadDigitos << "\n";
    std::cout << "Suma de digitos pares: " << sumaPares << "\n";
    std::cout << "Suma de digitos impares: " << sumaImpares << "\n";

    return 0;
}
