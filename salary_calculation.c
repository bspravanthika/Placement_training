#include<stdio.h>
int main()
{
    float salary,exp,bonus;
    scanf("%f %f",&salary,&exp);
    if(exp>10)
    {
        bonus=salary*0.20;
    }
    else if(exp>=5&&exp<=10)
    {
        bonus=salary*0.10;
    }
    else{
        bonus=salary*0.05;
    }
float total_salary=bonus+salary;
printf("----employee salary details----\n");
printf("basic salary:%.2f\n",salary);
printf("bonus amount:%.2f\n",bonus);
printf("total salary:%.2f\n",total_salary);
}