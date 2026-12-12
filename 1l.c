#include<stdio.h>
int main()
{
    int ram, shyam, ajay;
    printf(" enter age of ram,shyam,ajay");
    scanf("%d %d %d", &ram, &shyam, &ajay);
    if(ram>shyam && ram>ajay)
    {
        printf("ram greatest");
    }
    else if(shyam>ram && shyam>ajay)
    {
        printf("shyam is greatest");
    }
    else
    {
        printf("ajay is greatest");
    }
    return 0;
}


