#include <iostream>
int main() {
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;
    bool isPrime = true;
    if (n <= 1) { isPrime = false; }
    else {
        for (int i = 2; i * i <= n; ++i) {
            if (n % i == 0) { isPrime = false; break; }
        }
    }
    if (isPrime) std::cout << "Число простое" << std::endl;
    else std::cout << "Число не является простым" << std::endl;
    return 0;
}