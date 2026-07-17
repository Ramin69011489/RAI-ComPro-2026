#include<stdio.h>

int main()
{
    int age, weight;
    float height;
    char name[30], gen[10], edu[20];

    printf("Enter your Name:");
    scanf("%s", name);

    printf("Enter your Age:");
    scanf("%d", &age);

    printf("Enter your height:");
    scanf("%f", &height);

    printf("Enter your weight:");
    scanf("%d", &weight);

    printf("Enter your gender:");
    scanf("%s", gen);

    printf("Enter your Education Qualification:");
    scanf(" %[^\n]", edu);

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Gender: %s\n", gen);
    printf("Enter your height: %f\n", height);
    printf("Weight: %d\n", weight);
    printf("Education: %s\n", edu);
    
    return 0;
}