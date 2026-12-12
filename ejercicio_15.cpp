#include <iostream>

int main() {
    int dia;
    int mes;
    int anio;
    int maxDias = 0;

    std::cout << "Ingrese el dia: ";
    std::cin >> dia;
    std::cout << "Ingrese el mes: ";
    std::cin >> mes;
    std::cout << "Ingrese el anio: ";
    std::cin >> anio;

    if (anio > 0 && mes >= 1 && mes <= 12) {
        switch (mes) {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                maxDias = 31;
                break;
            case 4:
            case 6:
            case 9:
            case 11:
                maxDias = 30;
                break;
            case 2:
                if (anio % 4 == 0) {
                    if (anio % 100 == 0) {
                        if (anio % 400 == 0) {
                            maxDias = 29;
                        } else {
                            maxDias = 28;
                        }
                    } else {
                        maxDias = 29;
                    }
                } else {
                    maxDias = 28;
                }
                break;
        }

        if (dia >= 1 && dia <= maxDias) {
            std::cout << "Fecha valida.\n";
        } else {
            std::cout << "Fecha invalida: dia fuera de rango.\n";
        }
    } else {
        std::cout << "Fecha invalida: anio o mes fuera de rango.\n";
    }

    return 0;
}
