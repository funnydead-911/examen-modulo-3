#include <iostream>

int main() {
    int edad;
    int tieneBoleto;

    std::cout << "Ingrese su edad: ";
    std::cin >> edad;

    if (edad >= 18) {
        std::cout << "Posee boleto de entrada? (1 para si, 0 para no): ";
        std::cin >> tieneBoleto;

        if (tieneBoleto == 1) {
            std::cout << "Acceso permitido.\n";
        } else {
            std::cout << "Acceso denegado: no posee boleto de entrada.\n";
        }
    } else {
        std::cout << "Acceso denegado: es menor de edad.\n";
    }

    return 0;
}
