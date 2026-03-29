#include <stdio.h>

int main() {
    const double a = 6, b = 0, c = 11;
    double y;
    y = (a * b + a * c - b * c) / (2 * a - b) - 5 / (a + b);
    printf("Значення функції y = %.2lf\n", y);

    return 0;
}