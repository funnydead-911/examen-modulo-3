#include <iostream>

int main() {
    long long a;
    long long b;

    std::cout << "Ingrese el primer numero entero positivo a: ";
    std::cin >> a;
    std::cout << "Ingrese el segundo numero entero positivo b: ";
    std::cin >> b;

    while (a <= 0 || b <= 0) {
        std::cout << "Error. Ambos numeros deben ser mayores que 0.\n";
        std::cout << "Ingrese a: ";
        std::cin >> a;
        std::cout << "Ingrese b: ";
        std::cin >> b;
    }

    long long origA = a;
    long long origB = b;

    while (b != 0) {
        long long residuo = a % b;
        a = b;
        b = residuo;
    }

    long long mcd = a;
    long long mcm = (origA / mcd) * origB;

    std::cout << "MCD: " << mcd << "\n";
    std::cout << "MCM: " << mcm << "\n";

    return 0;
}
