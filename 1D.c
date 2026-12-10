#include<stdio.h>
int main()
{
    int number;
    printf("enter any number");
    scanf("%d", &number);
    if(number%2==0)
    {
        printf("number is a even");
    }
        else
        {
        printf("number is odd");
        }
    return 0;
}