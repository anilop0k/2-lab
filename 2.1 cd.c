#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    printf("Введіть перше ціле число: ");
    scanf("%d", &a);
    printf("Введіть друге ціле число: ");
    scanf("%d", &b);
    double cube_root = cbrt(a);          
    int double_product = 2 * a * b;      
    int difference = a - 3 * b;           
    printf("\nРезультати:\n");
    printf("Кубічний корінь першого числа: %.2lf\n", cube_root);
    printf("Подвоєний добуток чисел: %d\n", double_product);
    printf("Різниця першого числа та потроєного другого: %d\n", difference);

    return 0;
}