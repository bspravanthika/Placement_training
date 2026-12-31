#include<stdio.h>
#include<string.h>
int main()
{
    char str1[]="Cat";
    char str2[]="car";
    printf("%d\n",str1[0]);
    printf("%d\n",str2[0]);
    int result=strcmp(str1,str2);
    if(result<0)
    {
        printf("%s comes first",str1);
    }
    else if(result>0)
    {
        printf("%s comes first",str2);
    }
    else if(result==0)
    {
        printf("both are equal");
    }
}