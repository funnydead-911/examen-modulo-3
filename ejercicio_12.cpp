#include <iostream>

int main() {
    double x;
    double y;

    std::cout << "Ingrese la coordenada x: ";
    std::cin >> x;
    std::cout << "Ingrese la coordenada y: ";
    std::cin >> y;

    if (x == 0) {
        if (y == 0) {
            std::cout << "El punto esta en el origen.\n";
        } else {
            std::cout << "El punto esta sobre el eje Y.\n";
        }
    } else if (x > 0) {
        if (y == 0) {
            std::cout << "El punto esta sobre el eje X.\n";
        } else if (y > 0) {
            std::cout << "El punto esta en el Cuadrante I.\n";
        } else {
            std::cout << "El punto esta en el Cuadrante IV.\n";
        }
    } else {
        if (y == 0) {
            std::cout << "El punto esta sobre el eje X.\n";
        } else if (y > 0) {
            std::cout << "El punto esta en el Cuadrante II.\n";
        } else {
            std::cout << "El punto esta en el Cuadrante III.\n";
        }
    }

    return 0;
}
