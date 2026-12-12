#include <iostream>

int main() {
    int sistolica;
    int diastolica;

    std::cout << "Ingrese la presion sistolica: ";
    std::cin >> sistolica;
    std::cout << "Ingrese la presion diastolica: ";
    std::cin >> diastolica;

    if (sistolica >= 30 && sistolica <= 250 && diastolica >= 30 && diastolica <= 250) {
        if (sistolica >= 140) {
            std::cout << "Diagnostico: Hipertension Etapa 2.\n";
        } else {
            if (diastolica >= 90) {
                std::cout << "Diagnostico: Hipertension Etapa 2.\n";
            } else if (sistolica >= 130) {
                std::cout << "Diagnostico: Hipertension Etapa 1.\n";
            } else if (diastolica >= 80) {
                std::cout << "Diagnostico: Hipertension Etapa 1.\n";
            } else if (sistolica >= 120) {
                std::cout << "Diagnostico: Elevada.\n";
            } else {
                std::cout << "Diagnostico: Normal.\n";
            }
        }
    } else {
        std::cout << "Valores fuera de rango fisiologico (30 a 250).\n";
    }

    return 0;
}
