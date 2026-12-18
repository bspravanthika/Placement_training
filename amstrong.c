#include<stdio.h>
void amstrong(int n)
{
    int count=0,temp=n,temp1=n;
    while(n!=0)
    {
        count++;
        n=n/10;
    }
    int total=0;
    while(temp!=0)
    {
        int rem=temp%10;
        int sum=1;
        for(int i=1;i<=count;i++)
        {
        sum=sum*rem;
        }
    total=total+sum;
    temp=temp/10;
    }  
   if(temp1==total)
   {
     printf("true");
   }
   else
   {
     printf("false");
   }
}
int main()
{
    int n;
    scanf("%d",&n);
    amstrong(n);
}
