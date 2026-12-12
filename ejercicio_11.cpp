#include <iostream>

int main() {
    int n;
    std::cout << "Ingrese la cantidad de terminos N (>= 1): ";
    std::cin >> n;

    while (n < 1) {
        std::cout << "Error. Ingrese N >= 1: ";
        std::cin >> n;
    }

    long long a = 0;
    long long b = 1;
    long long sumaPares = 0;

    std::cout << "Serie de Fibonacci: ";
    for (int i = 1; i <= n; ++i) {
        std::cout << a;
        if (i < n) {
            std::cout << " ";
        }

        if (a % 2 == 0) {
            sumaPares += a;
        }

        long long siguiente = a + b;
        a = b;
        b = siguiente;
    }

    std::cout << "\nSuma de los terminos pares: " << sumaPares << "\n";

    return 0;
}
