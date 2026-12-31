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
    fputs("Hello jagan\n",ptr);
    fputs("Hello ramesh\n",ptr);
    fputs("Hello abi\n",ptr);

    printf("Confirmed");
    fclose(ptr);
}