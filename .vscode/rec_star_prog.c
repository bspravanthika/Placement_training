#include<stdio.h>
void displaystar(int n)
{
    if(n==0)
    return;
    printf("* ");
    displaystar(n-1);
}
void printstar(int row,int star)
{
    if(row==0)
    return;
    displaystar(star);
    printf("\n");
    printstar(row-1,star+1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printstar(n,1);
}