#include <iostream>

int main() {
    int n;
    std::cout << "Ingrese un numero entero positivo N (> 1): ";
    std::cin >> n;

    while (n <= 1) {
        std::cout << "Error. Ingrese N > 1: ";
        std::cin >> n;
    }

    std::cout << "Numeros perfectos entre 1 y " << n << ":\n";

    for (int candidato = 1; candidato <= n; ++candidato) {
        int sumaDivisores = 0;

        for (int d = 1; d <= candidato / 2; ++d) {
            if (candidato % d == 0) {
                sumaDivisores += d;
            }
        }

        if (sumaDivisores == candidato) {
            std::cout << candidato << "\n";
        }
    }

    return 0;
}
