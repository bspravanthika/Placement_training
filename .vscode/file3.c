#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngpit.txt","a");
    if(ptr==NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\nThis is pravanthika of second year bme at drngpit");
    fclose(ptr);
    printf("Confirmed");
}