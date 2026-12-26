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
	if (op != '+' || op != '-' || op != '*' || op != '/') {
	    std::cout << "invalid operator!\n";
	    continue;
	}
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
        
    }
    return 0;
}
