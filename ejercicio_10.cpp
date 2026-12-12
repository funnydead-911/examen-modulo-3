#include <iostream>

int main() {
    double ingreso;
    int antiguedad;
    int mora;

    std::cout << "Ingrese su ingreso mensual: ";
    std::cin >> ingreso;
    std::cout << "Ingrese su antiguedad laboral en anios: ";
    std::cin >> antiguedad;
    std::cout << "Tiene deudas en mora? (1 si, 0 no): ";
    std::cin >> mora;

    if (mora == 1) {
        std::cout << "Credito rechazado por deudas en mora.\n";
    } else {
        if (ingreso >= 1000) {
            if (antiguedad >= 2) {
                std::cout << "Credito aprobado.\n";
            } else {
                std::cout << "Credito aprobado con aval.\n";
            }
        } else {
            if (antiguedad >= 2) {
                std::cout << "Credito aprobado con aval.\n";
            } else {
                std::cout << "Credito rechazado.\n";
            }
        }
    }

    return 0;
}
