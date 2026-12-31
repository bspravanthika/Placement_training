#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngpit.txt","w");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"Hello NGP");
    fclose(ptr);
    printf("Confirmed");
}