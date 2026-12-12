#include <iomanip>
#include <iostream>

int main() {
    char turno;
    double horas;
    double salario = 0.0;

    std::cout << "Ingrese el turno de trabajo (D diurno, N nocturno): ";
    std::cin >> turno;
    std::cout << "Ingrese el total de horas trabajadas en la semana: ";
    std::cin >> horas;

    if (horas >= 1 && horas <= 80) {
        if (turno == 'D' || turno == 'd') {
            double tarifa = 10.0;
            if (horas <= 40) {
                salario = horas * tarifa;
            } else {
                salario = (40 * tarifa) + ((horas - 40) * tarifa * 1.5);
            }
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Salario semanal: $" << salario << "\n";
        } else if (turno == 'N' || turno == 'n') {
            double tarifa = 15.0;
            if (horas <= 40) {
                salario = horas * tarifa;
            } else {
                salario = (40 * tarifa) + ((horas - 40) * tarifa * 1.5);
            }
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Salario semanal: $" << salario << "\n";
        } else {
            std::cout << "Turno invalido.\n";
        }
    } else {
        std::cout << "Horas invalidas. Deben estar entre 1 y 80.\n";
    }

    return 0;
}
