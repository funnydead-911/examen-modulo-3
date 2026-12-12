#include <iostream>

int main() {
    double nota;
    double asistencia;

    std::cout << "Ingrese la calificacion final (0 a 20): ";
    std::cin >> nota;
    std::cout << "Ingrese el porcentaje de asistencia (0 a 100): ";
    std::cin >> asistencia;

    if (asistencia >= 75) {
        if (nota >= 10) {
            std::cout << "Aprobado.\n";
        } else if (nota >= 7) {
            std::cout << "Va a examen de recuperacion.\n";
        } else {
            std::cout << "Reprobado.\n";
        }
    } else {
        std::cout << "Reprobado por inasistencia.\n";
    }

    return 0;
}
