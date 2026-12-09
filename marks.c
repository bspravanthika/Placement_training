#include<stdio.h>
int main()
{
    int m1,m2;
    scanf("%d %d",&m1,&m2);
    if(m1>=35)
    {
        if(m2>=35)
        {
            printf("pass");
        }
        else
        {
            printf("fail");
        }
    }
    else
    {
        printf("fail");
    }
}