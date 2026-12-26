#include <iostream>
int main() {
    std::cout << "Welcome to my calculator :)\n";
    while (true) {
        int a;
        int b;
        char s;
        std::cout << "type operator: (*,-,+,/): ";
        std::cin >> s;
        std::cout << "type a: ";
        std::cin >> a;
        std::cout << "type b: ";
        std::cin >> b;
        if (s == '+') {
            std::cout << "Result: " << a + b << "\n";
            continue;
        }
        else if (s == '-') {
            std::cout << "Result: " << a - b << "\n";
            continue;
        }
        else if (s == '*') {
            std::cout << "Result: " << a * b << "\n";
            continue;
        }
        else if (s == '/') {
            if (b == 0) {
                std::cout << "Couldn't divide by zero!\n";
                continue;;
            }
            std::cout << "Result: " << a / b << "\n";
            continue;
        }
        else {
            std::cout << "invalid operator: " << s << "\n";
            continue;
        }
        break;
    }
    return 0;
}
