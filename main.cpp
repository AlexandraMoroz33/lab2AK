#include <iostream>
#include "calculator.h"

int main() {
    Calculator c;
    std::cout << "12 + 67 = " << c.Add(12, 67) << "\n";
    std::cout << "70 - 41 = " << c.Sub(70, 41) << "\n";
}
