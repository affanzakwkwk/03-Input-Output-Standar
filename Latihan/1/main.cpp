#include <iostream>
#include <cmath>

int main() {
    double a, b, c;

    std::cout << "Hitung sisi miring" << std::endl;
    std::cout << "" << std::endl;
    std::cout << "  |\\" << std::endl;
    std::cout << "  | \\" << std::endl;
    std::cout << "  |  \\" << std::endl;
    std::cout << "a |   \\ c" << std::endl;
    std::cout << "  |    \\" << std::endl;
    std::cout << "  |     \\" << std::endl;
    std::cout << "  |______\\" << std::endl;
    std::cout << "     b" << std::endl << std::endl;

    std::cout << "Masukkan sisi a dan b: ";
    std::cin >> a >> b;

    c = std::sqrt(a * a + b * b);

    std::cout << "Sisi miring c        : " << c << std::endl;

    return 0;
}