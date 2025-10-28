#include <iostream>

int main() {
    int x = 5;
    int y1 = ++x;
    int y2 = x++;

    std::cout << y2 - y1 << std::endl;

    return 0;
}