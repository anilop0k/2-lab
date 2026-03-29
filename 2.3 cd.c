#include <stdio.h>
#include <math.h>

int main() {
    int x, y, z;
    double a;
    printf("Введіть значення x: ");
    scanf("%d", &x);
    printf("Введіть значення y: ");
    scanf("%d", &y);
    printf("Введіть значення z: ");
    scanf("%d", &z);
    a = sqrt(x * x * y - z) + log2(x + y + z);
    printf("\nРезультат:\n");
    printf("a = %.2lf\n", a);

    return 0;
}