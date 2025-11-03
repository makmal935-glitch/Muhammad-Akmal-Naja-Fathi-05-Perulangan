#include <iostream>
#include <limits>

int main() {
    int height;
    std::cout << "height: ";

    if (!(std::cin >> height) || height <= 0) {
        std::cerr << "Input tidak valid. Program berhenti." << std::endl;
        return 1;
    }

    for (int row = 1; row <= height; ++row) {

        for (int col = 0; col < height - row; ++col) {
            std::cout << " ";
        }

        for (int col = 0; col < (2 * row - 1); ++col) {
            std::cout << "*";
        }

        // Pindah baris
        std::cout << std::endl;
    }

    return 0;
}