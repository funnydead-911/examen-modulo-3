#include <iostream>

int main() {
    int numero;
    int cantidad = 0;
    long long suma = 0;
    int maximo = 0;
    int minimo = 0;
    bool primero = true;

    std::cout << "Ingrese numeros enteros positivos (-1 para terminar): ";
    std::cin >> numero;

    while (numero != -1) {
        if (numero < 0) {
            std::cout << "Numero negativo ignorado.\n";
        } else {
            if (primero) {
                maximo = numero;
                minimo = numero;
                primero = false;
            } else {
                if (numero > maximo) {
                    maximo = numero;
                }
                if (numero < minimo) {
                    minimo = numero;
                }
            }
            suma += numero;
            ++cantidad;
        }

        std::cout << "Ingrese numeros enteros positivos (-1 para terminar): ";
        std::cin >> numero;
    }

    if (cantidad > 0) {
        double promedio = static_cast<double>(suma) / cantidad;
        std::cout << "Valor maximo: " << maximo << "\n";
        std::cout << "Valor minimo: " << minimo << "\n";
        std::cout << "Promedio aritmetico: " << promedio << "\n";
    } else {
        std::cout << "No se ingresaron datos validos.\n";
    }

    return 0;
}
