#include<stdio.h>
int main()
{
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student\\Desktop\\ngpit.txt","r");
    if(ptr==NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL)
    {
        printf("%s",ch);
    }
    fclose(ptr);
}