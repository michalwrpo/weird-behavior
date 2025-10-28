#include <iostream>

int main() {
    int x1 = 5, x2 = 5;
    int y1 = x1++, y2 = ++x2;

    std::cout << y2 - y1 << std::endl;

    return 0;
}