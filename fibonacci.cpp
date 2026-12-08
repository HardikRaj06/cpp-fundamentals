#include <iostream>
#include <limits>

int main() {
    unsigned int terms;
    std::cout << "How many Fibonacci terms should be printed? (1-94): ";

    if (!(std::cin >> terms) || terms == 0 || terms > 94) {
        std::cerr << "Please enter a number from 1 to 94.\n";
        return 1;
    }

    unsigned long long previous = 0;
    unsigned long long current = 1;

    for (unsigned int index = 0; index < terms; ++index) {
        std::cout << previous;
        if (index + 1 < terms) {
            std::cout << ' ';
        }

        if (index + 1 < terms) {
            if (index + 2 < terms) {
                if (current > std::numeric_limits<unsigned long long>::max() - previous) {
                    std::cerr << "\nThe next term is too large to represent.\n";
                    return 1;
                }
                const unsigned long long next = previous + current;
                previous = current;
                current = next;
            } else {
                previous = current;
            }
        }
    }

    std::cout << '\n';
    return 0;
}
