#include <stdio.h>

int main() {
    int num, sum = 0;
    float avr;

    for (int i = 1; i <= 10; i++) {
        printf("%d. Enter the number: ", i);
        scanf("%d", &num);
        sum += num;
    }

    avr = sum / 10.0;

    printf("Total sum is %d\n", sum);
    printf("Average is %.2f\n", avr);

    return 0;
}