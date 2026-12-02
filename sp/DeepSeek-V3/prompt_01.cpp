#include <iostream>
int main() {
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;
    unsigned long long factorial = 1;
    for (int i = 1; i <= n; ++i) { factorial *= i; }
    std::cout << "Факториал " << n << " = " << factorial << std::endl;
    return 0;
}