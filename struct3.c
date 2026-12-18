#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3)
{
    struct student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"kumar");
    printf("%d %s",ptr->id,ptr->name);
}
void display(struct student s2)
{
    s2.id=103;
    strcpy(s2.name,"prava");
    printf("%d %s\n",s2.id,s2.name);
}
int main()
{
    //structure pointer
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"prava");
    ptr->cgpa=9.9;
    ptr->grade='A';
    printf("%d %s %f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    //function passing
    struct student s2;
    display(s2);
    //function passing using pointer
    struct student s3;
    print(s3);
}