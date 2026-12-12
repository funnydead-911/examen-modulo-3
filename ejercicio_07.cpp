#include <iostream>

int main() {
    int lloviendo;
    double temperatura;

    std::cout << "Esta lloviendo? (1 si, 0 no): ";
    std::cin >> lloviendo;
    std::cout << "Ingrese la temperatura actual en grados Celsius: ";
    std::cin >> temperatura;

    if (lloviendo == 1) {
        if (temperatura < 18) {
            std::cout << "Recomendacion: Use abrigo impermeable, botas y paraguas.\n";
        } else {
            std::cout << "Recomendacion: Use ropa ligera e impermeable con paraguas.\n";
        }
    } else {
        if (temperatura < 18) {
            std::cout << "Recomendacion: Use chaqueta o sueter abrigado.\n";
        } else {
            std::cout << "Recomendacion: Use ropa ligera y comoda.\n";
        }
    }

    return 0;
}
