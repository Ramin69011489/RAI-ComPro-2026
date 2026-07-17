#include<stdio.h>

int main()
{
    int id;
    float pro, ph, cal;
    char name[30];

    printf("Enter your Name:");
    scanf("%s", name);

    printf("Enter your student ID:");
    scanf("%d", &id);

    printf("Enter your Programming score:");
    scanf("%f", &pro);

    printf("Enter your physic score:");
    scanf("%f", &ph);
    
    printf("Enter your calculus score:");
    scanf("%f", &cal);

        float gpa = (pro + ph + cal)/3;

        printf("Hi %s(%d)! your GPA is %f\n", name, id, gpa);
    
    return 0;
}