#include <iostream>

int main() {
    int inicio;
    int fin;

    std::cout << "Ingrese el inicio del intervalo: ";
    std::cin >> inicio;
    std::cout << "Ingrese el fin del intervalo: ";
    std::cin >> fin;

    while (inicio > fin) {
        std::cout << "Error: inicio debe ser menor o igual que fin.\n";
        std::cout << "Ingrese el inicio del intervalo: ";
        std::cin >> inicio;
        std::cout << "Ingrese el fin del intervalo: ";
        std::cin >> fin;
    }

    int mult3 = 0;
    int mult7 = 0;
    int multAmbos = 0;

    for (int i = inicio; i <= fin; ++i) {
        if (i % 3 == 0 && i % 7 == 0) {
            ++multAmbos;
        }
        if (i % 3 == 0) {
            ++mult3;
        }
        if (i % 7 == 0) {
            ++mult7;
        }
    }

    std::cout << "Multiplos de 3: " << mult3 << "\n";
    std::cout << "Multiplos de 7: " << mult7 << "\n";
    std::cout << "Multiplos de ambos (3 y 7): " << multAmbos << "\n";

    return 0;
}
