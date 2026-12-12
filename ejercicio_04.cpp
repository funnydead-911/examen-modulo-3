#include <iomanip>
#include <iostream>

int main() {
    double monto;
    char membresia;
    double porcentaje = 0.0;

    std::cout << "Ingrese el monto de la compra: ";
    std::cin >> monto;
    std::cout << "Tiene membresia? (S/N): ";
    std::cin >> membresia;

    if (membresia == 'S' || membresia == 's') {
        if (monto > 200) {
            porcentaje = 0.20;
        } else {
            porcentaje = 0.10;
        }
    } else {
        if (monto > 200) {
            porcentaje = 0.05;
        } else {
            porcentaje = 0.0;
        }
    }

    double descuento = monto * porcentaje;
    double total = monto - descuento;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Descuento aplicado: " << (porcentaje * 100) << "% ($" << descuento << ")\n";
    std::cout << "Total a pagar: $" << total << "\n";

    return 0;
}
