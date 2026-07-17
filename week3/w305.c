#include <stdio.h>

int main() {
    char fname[50], lname[50];
    int age;
    float height;
    char uni[50];

    printf("Enter your full name: ");
    scanf("%s %s", fname, lname);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your heght: ");
    scanf("%f", &height);

    printf("Enter you University name: ");
    scanf("%s", uni);

    printf("\nHi! Everyone. This is %c.%s from %s. I am %d years old and my height is\n%.1f cm tall.\n",
           lname[0], fname, uni, age, height);

    return 0;
}