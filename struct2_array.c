#include<stdio.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    //getting input from user
    struct student s1;
    scanf("%d",&s1.id);
    getchar();
    scanf("%s",&s1.name);
    scanf("%f",&s1.cgpa);
    getchar();
    scanf("%c",&s1.grade);
    printf("%d %s %.1f %c",s1.id,s1.name,s1.cgpa,s1.grade);
    printf("\n");
    //structure array
    struct student s2[3];
    for(int i=0;i<3;i++)
    {
        scanf("%d %s %f %c",&s2[i].id,&s2[i].name,&s2[i].cgpa,&s2[i].grade);
    }
    for(int i=0;i<3;i++)
    {
        printf("%d %s %f %c\n",s2[i].id,s2[i].name,s2[i].cgpa,s2[i].grade);
    }
}