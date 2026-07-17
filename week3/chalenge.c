#include <stdio.h>

int main() {
    int a, b, c;
    int min, max, sum;
    float avg;

    printf("Enter integer #1: ");
    scanf("%d", &a);

    printf("Enter integer #2: ");
    scanf("%d", &b);

    printf("Enter integer #3: ");
    scanf("%d", &c);

    sum = a + b + c;
    avg = (float)sum / 3;

    min = a;
    if (b < min) min = b;
    if (c < min) min = c;

    max = a;
    if (b > max) max = b;
    if (c > max) max = c;

    printf("\nResults:\n");
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", avg);

    return 0;
}