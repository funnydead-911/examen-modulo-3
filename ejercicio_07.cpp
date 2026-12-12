#include <iostream>

int main() {
    int opcion = 0;

    while (opcion != 5) {
        std::cout << "\n--- MENU ARITMETICO ---\n";
        std::cout << "1. Sumar\n";
        std::cout << "2. Restar\n";
        std::cout << "3. Multiplicar\n";
        std::cout << "4. Dividir\n";
        std::cout << "5. Salir\n";
        std::cout << "Elija una opcion: ";
        std::cin >> opcion;

        double a;
        double b;

        switch (opcion) {
            case 1:
                std::cout << "Ingrese dos numeros reales: ";
                std::cin >> a >> b;
                std::cout << "Resultado: " << (a + b) << "\n";
                break;
            case 2:
                std::cout << "Ingrese dos numeros reales: ";
                std::cin >> a >> b;
                std::cout << "Resultado: " << (a - b) << "\n";
                break;
            case 3:
                std::cout << "Ingrese dos numeros reales: ";
                std::cin >> a >> b;
                std::cout << "Resultado: " << (a * b) << "\n";
                break;
            case 4:
                std::cout << "Ingrese dividendo y divisor: ";
                std::cin >> a >> b;
                if (b != 0) {
                    std::cout << "Resultado: " << (a / b) << "\n";
                } else {
                    std::cout << "Error: no se puede dividir entre 0.\n";
                }
                break;
            case 5:
                std::cout << "Saliendo del programa...\n";
                break;
            default:
                std::cout << "Opcion invalida. Intente nuevamente.\n";
                break;
        }
    }

    return 0;
}
