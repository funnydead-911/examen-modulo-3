#include <iostream>

int main() {
    long long n;
    std::cout << "Ingrese un numero entero positivo (>= 0): ";
    std::cin >> n;

    while (n < 0) {
        std::cout << "Error. Ingrese un numero >= 0: ";
        std::cin >> n;
    }

    long long original = n;
    long long invertido = 0;

    while (n > 0) {
        long long digito = n % 10;
        invertido = invertido * 10 + digito;
        n /= 10;
    }

    if (original == invertido) {
        std::cout << original << " es capicua.\n";
    } else {
        std::cout << original << " no es capicua.\n";
    }

    return 0;
}
