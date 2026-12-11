#include<stdio.h>
int main()
{
    int profit, loss;
    printf("enter a value of profit");
    scanf("%d", &profit);

    printf("enter a value of loss");
    scanf("%d", &loss);
    if(profit>loss)
    {
        printf("yes profit");
    }
    else
    {
        printf("yes loss");
    }
    return 0;
}