#include <iostream>

int main() {
    int n;
    std::cout << "Cuantas calificaciones se ingresaran?: ";
    std::cin >> n;

    while (n <= 0) {
        std::cout << "Error. Ingrese una cantidad positiva: ";
        std::cin >> n;
    }

    int aprobados = 0;
    int reprobados = 0;

    for (int i = 1; i <= n; ++i) {
        double nota;
        std::cout << "Ingrese la calificacion " << i << " (0 a 20): ";
        std::cin >> nota;

        while (nota < 0 || nota > 20) {
            std::cout << "Nota invalida. Ingrese una calificacion entre 0 y 20: ";
            std::cin >> nota;
        }

        if (nota >= 10) {
            ++aprobados;
        } else {
            ++reprobados;
        }
    }

    std::cout << "Aprobados: " << aprobados << "\n";
    std::cout << "Reprobados: " << reprobados << "\n";

    return 0;
}
