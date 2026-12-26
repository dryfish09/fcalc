#include <iostream>
int main() {
    std::cout << "Welcome to my calculator :)\n";
    while (true) {
        int a;
        int b;
        char s;
        std::cout << "+ or - or * or /? ";
        std::cin << s;
        std::cout << "type a: ";
        std::cin >> a;
        std::cout << "type b: ";
        std::cin >> b;
        if (s == '+') {
            std::cout << "Result: " << a + b << "\n";
        }
        else if (s == '-') {
            std::cout << "Result: " << a - b << "\n";
        }
        else if (s == '*') {
            std::cout << "Result: " << a * b << "\n";
        }
        else if (s == '/' {
            std::cout << "Result: " << a / b << "\n";
        }
        break;
    }
    return 0;
}
