#include<stdio.h>
int main()
{
    int i, n;
    printf("enter a number n\n");
    scanf("%d", &n);
    
    for(i=0; i<=100; i++)
    {
        if(i%n!=0)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}