#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngpit.txt","w");
    if(ptr==NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);

    printf("Confirmed");
}