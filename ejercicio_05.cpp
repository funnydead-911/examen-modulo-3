#include <iostream>

int main() {
    int a;
    int b;
    int c;

    std::cout << "Ingrese tres numeros enteros distintos (a, b, c): ";
    std::cin >> a >> b >> c;

    if (a > b) {
        if (a > c) {
            std::cout << "El mayor es: " << a << "\n";
        } else {
            std::cout << "El mayor es: " << c << "\n";
        }
    } else {
        if (b > c) {
            std::cout << "El mayor es: " << b << "\n";
        } else {
            std::cout << "El mayor es: " << c << "\n";
        }
    }

    return 0;
}
