#include <iostream>

int main() {
    double celsius, reamur, fahrenheit;

    std::cout << "Konversi Suhu" << std::endl << std::endl;
    std::cout << "  Input Celsius : ";
    std::cin >> celsius;

    reamur = celsius * 4.0/5.0;
    fahrenheit = (celsius * 9.0/5.0) + 32;

    std::cout << "  Konversi      : " << std::endl;
    std::cout << "\t\t  " << reamur << " " << char(248) << "R" << std::endl;
    std::cout << "\t\t  " << fahrenheit << " " << char(248) << "F" << std::endl;

    return 0;
}