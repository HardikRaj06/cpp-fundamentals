#include <iostream>

int main() {
    double firstNumber;
    double secondNumber;
    char operation;

    std::cout << "Enter an operation (+, -, *, /): ";
    if (!(std::cin >> operation)) {
        std::cerr << "Invalid operation input.\n";
        return 1;
    }

    std::cout << "Enter two numbers: ";
    if (!(std::cin >> firstNumber >> secondNumber)) {
        std::cerr << "Please enter valid numbers.\n";
        return 1;
    }

    switch (operation) {
        case '+':
            std::cout << "Result: " << firstNumber + secondNumber << '\n';
            break;
        case '-':
            std::cout << "Result: " << firstNumber - secondNumber << '\n';
            break;
        case '*':
            std::cout << "Result: " << firstNumber * secondNumber << '\n';
            break;
        case '/':
            if (secondNumber == 0) {
                std::cerr << "Cannot divide by zero.\n";
                return 1;
            }
            std::cout << "Result: " << firstNumber / secondNumber << '\n';
            break;
        default:
            std::cerr << "Unsupported operation. Use +, -, *, or /.\n";
            return 1;
    }

    return 0;
}
