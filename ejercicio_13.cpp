#include <iomanip>
#include <iostream>

int main() {
    double saldo = 1000.00;
    int opcion = 0;

    std::cout << std::fixed << std::setprecision(2);

    while (opcion != 4) {
        std::cout << "\n cajero automatico \n";
        std::cout << "1. Consultar saldo\n";
        std::cout << "2. Depositar\n";
        std::cout << "3. Retirar\n";
        std::cout << "4. Salir\n";
        std::cout << "Seleccione una opcion: ";
        std::cin >> opcion;

        double monto;

        switch (opcion) {
            case 1:
                std::cout << "Saldo actual: $" << saldo << "\n";
                break;
            case 2:
                std::cout << "Ingrese el monto a depositar: ";
                std::cin >> monto;
                if (monto > 0) {
                    saldo += monto;
                    std::cout << "Deposito exitoso. Nuevo saldo: $" << saldo << "\n";
                } else {
                    std::cout << "Error: el monto debe ser mayor que 0.\n";
                }
                break;
            case 3:
                std::cout << "Ingrese el monto a retirar: ";
                std::cin >> monto;
                if (monto <= 0) {
                    std::cout << "Error: el monto debe ser mayor que 0.\n";
                } else if (monto > saldo) {
                    std::cout << "Fondos insuficientes. Saldo disponible: $" << saldo << "\n";
                } else {
                    saldo -= monto;
                    std::cout << "Retiro exitoso. Nuevo saldo: $" << saldo << "\n";
                }
                break;
            case 4:
                std::cout << "Gracias por usar el cajero.\n";
                break;
            default:
                std::cout << "Opcion invalida.\n";
                break;
        }
    }

    return 0;
}
