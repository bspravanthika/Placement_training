#include<stdio.h>
int main()
{
    int result=rename("C:\\Users\\student\\Desktop\\data.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0)
    {
        printf("File renamed successfully");
    }
    else
    {
        printf("file renaming failed");
    }
}