#include<stdio.h>
#include<string.h>
typedef struct
{
    int id;
    char name[30];
    float cgpa;
    char grade;
}student;
int main()
{
    student s1;
    s1.id=890;
    strcpy(s1.name,"jagan");
    printf("%d %s",s1.id,s1.name);
}
