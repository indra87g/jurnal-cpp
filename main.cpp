#include <iostream>

int main() {
    int a, b;
    a = 6;
    b = 11;
    
    std::cout << "Enter a number for variable c, d, and e: ";
    int c{};
    int d{};
    int e{};
    std::cin >> c >> d >> e;
    
    std::cout << "Result #1: " << a + b << "\n"; 
    std::cout << "Result #2: " << a * b + c << "\n";
    std::cout << "Result #3: " << c + d - e; // dongo
    return 0;
}