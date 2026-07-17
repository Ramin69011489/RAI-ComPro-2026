#include<stdio.h>

int main()
{
    int num;
    float fnum;
    char ch[5];

    printf("Please enter an integer value:");
    scanf("%d", &num);
    printf("you entered %d\n", num);

    printf("Please enter a float value:");
    scanf("%f", &fnum);
    printf("you entered %f\n", fnum);

    printf("Please enter a character:");
    scanf("%s", &ch);
    printf("you entered %s\n", ch);
    
    return 0;
}