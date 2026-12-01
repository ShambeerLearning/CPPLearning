#include <iostream>
#include "testl.h"

int main() {
    double a = 0.1, b = 0.2, c = 0.3, x;
    x = a + b;
    float a1 = 0.1, b1 = 0.2, c1 = 0.3, x1;
    x1 = a1 + b1;

    std::cout << std::endl << f(a1, b1) << std::endl;

    printf("%.17f\n", a);
    printf("%.17f\n", b);
    printf("%.17f\n", x);
    printf("%.17f\n", c);
    if (a + b == c) {
        std::cout << "Ok" << std::endl;
    }
    else {
        std::cout << "Not ok" << std::endl;
    }

    std::cout << std::endl << "After" << std::endl << std::endl;
    printf("%.17f\n", a1);
    printf("%.17f\n", b1);
    printf("%.17f\n", x1);
    printf("%.17f\n", c1);
    if (a1 + b1 == c1) {
        std::cout << "Ok" << std::endl;
    }
    else {
        std::cout << "Not ok" << std::endl;
    }

	double* x2 = new double(0.1);
    *x2 = 3;

	std::cout << x2 << std::endl;

	delete x2;
    return 0;
}