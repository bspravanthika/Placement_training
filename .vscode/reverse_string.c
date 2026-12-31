#include<stdio.h>
#include<string.h>
int main()
{
   char input[100];
   fgets(input,sizeof(input),stdin);
   int start=0;    
   for(int i=0;;i++)
   {
    if(input[i]==' ' || input[i]=='\0' || input[i]=='\n')
    {
        int left=start;
        int right=i-1;
        while(left<right)
        {
            char temp=input[left];
            input[left]=input[right];
            input[right]=temp;
            left++;
            right--;
        }
        start=i+1;
    }
    if(input[i]=='\0')
    break;
   }
   printf("%s",input);
}