#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *head=NULL;
struct Node *tail=NULL;
void LinkedListCreate(int data)
{
    struct Node *newnode=(struct Node *)malloc(sizeof(struct Node));
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
    }
    else
    {
        tail->next=newnode;
        tail=newnode;
    }
}
    void LinkedListTraversal()
    {
        struct Node *temp=head;
        while(temp!=NULL)
        {
            printf("%d ",temp->data);
            temp=temp->next;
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
            LinkedListCreate(data);
        }
        LinkedListTraversal();
    }
