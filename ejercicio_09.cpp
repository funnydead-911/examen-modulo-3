#include <iostream>

int main() {
    int anio;

    std::cout << "Ingrese un anio entero positivo: ";
    std::cin >> anio;

    if (anio % 4 == 0) {
        if (anio % 100 == 0) {
            if (anio % 400 == 0) {
                std::cout << "El anio es bisiesto.\n";
            } else {
                std::cout << "El anio no es bisiesto.\n";
            }
        } else {
            std::cout << "El anio es bisiesto.\n";
        }
    } else {
        std::cout << "El anio no es bisiesto.\n";
    }

    return 0;
}
