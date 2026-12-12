#include <iostream>

int main() {
    double a;
    double b;
    double c;

    std::cout << "Ingrese las tres longitudes (a, b, c): ";
    std::cin >> a >> b >> c;

    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        if (a == b && b == c) {
            std::cout << "Triangulo valido: Equilatero.\n";
        } else if (a == b || a == c || b == c) {
            std::cout << "Triangulo valido: Isosceles.\n";
        } else {
            std::cout << "Triangulo valido: Escaleno.\n";
        }
    } else {
        std::cout << "Las longitudes no forman un triangulo valido.\n";
    }

    return 0;
}
