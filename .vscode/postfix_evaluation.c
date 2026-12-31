#include<stdio.h>
#include<ctype.h>
int stackarray[100];
int top=-1;
void push(int num)
{
    stackarray[++top]=num;
}
void PostFixEvaluate(char input[])
{
    //3 4 + 6 * 9-
    for(int i=0;input[i]!='\0';i++)
    {
        if(input[i]==' ' || input[i]=='\n')
        continue;
        else if(isdigit(input[i]))
        {
            push(input[i]-'0');
        }
        else
        {
            int b=stackarray[top--];
            int a=stackarray[top--];
            switch(input[i])
            {
                case '+':push(a+b);break;
                case '-':push(a-b);break;
                case '*':push(a*b);break;
                case '/':push(a/b);break;
            }
        }
    }
    printf("%d ",stackarray[top]);
}
int main()
{
    char input[100];
    fgets(input,sizeof(input),stdin);
    PostFixEvaluate(input);
}