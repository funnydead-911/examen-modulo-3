#include <iostream>

int main() {
    int tipo;
    double horas;

    std::cout << "Ingrese el tipo de vehiculo (1 para moto, 2 para automovil): ";
    std::cin >> tipo;
    std::cout << "Ingrese la cantidad de horas estacionado: ";
    std::cin >> horas;

    if (tipo == 1) {
        if (horas <= 3) {
            std::cout << "Monto a pagar: $2\n";
        } else {
            std::cout << "Monto a pagar: $5\n";
        }
    } else if (tipo == 2) {
        if (horas <= 3) {
            std::cout << "Monto a pagar: $4\n";
        } else {
            std::cout << "Monto a pagar: $8\n";
        }
    } else {
        std::cout << "Tipo de vehiculo invalido.\n";
    }

    return 0;
}
