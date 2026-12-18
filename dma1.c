#include<stdio.h>
#include<stdlib.h>
int main()
{
    int*ptr;
    int n;
    scanf("%d",&n);
    ptr=malloc(n*sizeof(int));
    if(ptr==NULL)
    {
        printf("memory not allocated");
        return 0;
    }
    for(int i=0;i<5;i++)
    {
        scanf("%d",ptr+i);
    }
    for(int i=0;i<5;i++)
    {
        printf("%d",*(ptr+i));
    }
    free(ptr);
    ptr=NULL;
}