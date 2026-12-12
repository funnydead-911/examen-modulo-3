#include <iomanip>
#include <iostream>

int main() {
    int zona;
    double peso;
    double costo = 0.0;
    bool zonaValida = true;

    std::cout << "Ingrese la zona de destino (1 Nacional, 2 Internacional): ";
    std::cin >> zona;
    std::cout << "Ingrese el peso del paquete en kg: ";
    std::cin >> peso;

    if (peso > 0 && peso <= 30) {
        switch (zona) {
            case 1:
                if (peso <= 5) {
                    costo = 5.0;
                } else if (peso <= 15) {
                    costo = 10.0;
                } else {
                    costo = 15.0;
                }
                break;
            case 2:
                if (peso <= 5) {
                    costo = 15.0;
                } else if (peso <= 15) {
                    costo = 30.0;
                } else {
                    costo = 50.0;
                }
                break;
            default:
                zonaValida = false;
                break;
        }

        if (zonaValida) {
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Costo de envio: $" << costo << "\n";
        } else {
            std::cout << "Zona invalida.\n";
        }
    } else {
        std::cout << "Peso invalido. Debe ser mayor que 0 y menor o igual a 30 kg.\n";
    }

    return 0;
}
