#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *front=NULL;
struct Node *rear=NULL;
void enqueue(int data,int n)
{
    struct Node *newnode=(struct Node *)malloc(sizeof(struct Node));
    newnode->data=data;
    newnode->next=NULL;
    if(front==NULL)
    {
        front=newnode;
        rear=newnode;
    }
    else
    {
        rear->next=newnode;
        rear=newnode;
    }
}
void display()
{
    struct Node *temp=front;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int peek()
{
    return front->data;
}
int dequeue()
{
    struct Node *temp=front;
    int data=front->data;
    front=front->next;
    free(temp);
    return data;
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