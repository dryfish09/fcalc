#include <iostream>
int main() {
    std::cout << "Welcome to my calculator :)\n";
    while (true) {
        int a;
        int b;
        std::cout << "type a: ";
        std::cin >> a;
        std::cout << "type b: ";
        std::cin >> b;
        std::cout << "Result: " << a + b;
        break;
    }
}
