#include <iostream>
int main() {
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;
    if (n % 2 == 0) { std::cout << "Число четное" << std::endl; }
    else { std::cout << "Число нечетное" << std::endl; }
    return 0;
}