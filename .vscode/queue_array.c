#include<stdio.h>
#include<stdbool.h>
int queuearray[100];
int front=-1;
int rear=-1;
bool isFull(int n)
{
    return rear==n-1;
}
void enqueue(int data,int n)
{
    if(isFull(n))
    {
        printf("Queue is Full");
        return;
    }
    if(front==-1)
    {
       front++;
    }
    rear++;
    queuearray[rear]=data;
}
bool isEmpty()
{
    return front==-1;
}
int dequeue()
{
    if(isEmpty())
    {
        printf("Queue is Empty");
        return 0;
    }
    int temp=queuearray[front];
    front++;
    return temp;
}
int peek()
{
    return queuearray[front];
}
void display()
{
    for(int i=front;i<=rear;i++)
    {
        printf("%d ",queuearray[i]);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        enqueue(data,n);
    }
    printf("%d\n",dequeue());
    printf("%d\n",dequeue());
    printf("%d\n",peek());
    display();
}