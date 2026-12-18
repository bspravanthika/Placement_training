#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    ptr=malloc(sizeof(int));
    if(ptr==NULL)
    {
        printf("Memory not allocated");
        return 0;
    }
    *ptr=100;
    printf("%d ",*ptr);
    free(ptr);
}