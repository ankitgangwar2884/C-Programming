#include<stdio.h>
int main()
{
    int n=5;
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            if(i%2!=0)
            {
                printf("%d", j);
            }
            else{
                printf("%c", 'A'+j-1);
            }
        }
        printf("\n");
    }
    return 0;
}