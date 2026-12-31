#include<stdio.h>
struct Student
{
    int data;
    float cgpa;
    char grade;
};
union employee
{
    int data;
    float cgpa;
    char grade;
};
int main()
{
    struct Student s1;
    printf("%d\n",sizeof(s1));
    union employee e1;
    printf("%d",sizeof(e1));
}