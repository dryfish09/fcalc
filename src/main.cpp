#include <iostream>
#include <limits>
int main() {
    std::cout << "Welcome to my calculator :)\n";
    while (true) {
        double a;
        double b;
        char op;
        std::cout << "type operator: (*,-,+,/): ";
        std::cin >> op;
        std::cout << "type a: ";
        std::cin >> a;
        std::cout << "type b: ";
        std::cin >> b;
        if (!std::cin) {
            if (std::cin.eof()) {
                break;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        if (op == '+') {
            std::cout << "Result: " << a + b << "\n";
            continue;
        }
        else if (op == '-') {
            std::cout << "Result: " << a - b << "\n";
            continue;
        }
        else if (op == '*') {
            std::cout << "Result: " << a * b << "\n";
            continue;
        }
        else if (op == '/') {
            if (b == 0) {
                std::cout << "Couldn't divide by zero!\n";
                continue;
            }
            std::cout << "Result: " << a / b << "\n";
            continue;
        }
        else {
            std::cout << "invalid operator: " << op << "\n";
            continue;
        }
    }
    return 0;
}
