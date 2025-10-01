#include <iostream>

float multiplicar(float a, float b) {
    return a * b;
}

int main() {
    float x = 5.5, y = 3.99;
    std::cout << "El resultado es: " << multiplicar(x, y) << std::endl;
    return 0;
}