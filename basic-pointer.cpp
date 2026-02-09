#include <iostream>

int main() {
    int x = 25;
    int * pointerToX = &x;
    std::cout << "The value of x is: " << x << std::endl;
    std::cout << "The memory address of x is: " << &x << std::endl;
    std::cout << "The value of pointerToX is: " << pointerToX << std::endl;
    std::cout << "The memory address of pointerToX is: " << &pointerToX << std::endl;
    std::cout << "The value of the thing pointerToX points to: " << *pointerToX << std::endl;
    return 0;
}
