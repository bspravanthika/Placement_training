#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int row=n*2-1,space=n-1,star=1;
    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=space;j++)
        {
            printf("  ");
        }
        for(int k=1;k<=star;k++)
        {
            printf("* ");
        }
        if(i>=n)
        {
            star-=2;
            space++;
        }
        else
        {
            star+=2;
            space--;
        }
        printf("\n");
    }
}