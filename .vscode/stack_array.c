#include<stdio.h>
#include<stdbool.h>
int arr[100];
int top=-1;
bool isFull(int n)
{
    return top==n-1;
}
bool isEmpty()
{
    return top==-1;
}
int peek()
{
    return arr[top];
}
int pop()
{
    if(isEmpty())
    {
        printf("Stack Underflow");
        return 0;
    }
    int data=peek();
    top--;
    return data;
}
void printelements()
{
    int temp=top;
    while(temp!=-1)
    {
        printf("%d ",arr[temp]);
        temp--;
    }
}
void push(int data,int n)
{
    if(isFull(n))
    {
        printf("stack Overflow");
        return;
    }
    top++;
    arr[top]=data;
}
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&data);
        push(data,n);
    }
    printf("1st popped element is:%d\n",pop());
     printf("2nd popped element is:%d\n",pop());
     printelements();
}