#include <stdio.h>

int main() {
    int min, hr, re;

    printf("Enter total minutes: ");
    scanf("%d", &min);

    hr = min / 60;
    re = min % 60;

    printf("%d minutes is %d hour(s) and %d minute(s)\n", min, hr, re);

    return 0;
}