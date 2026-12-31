#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node *first=NULL;
    struct Node *second=NULL;
    struct Node *third=NULL;
    first=(struct Node *)malloc(sizeof(struct Node));
    second=(struct Node *)malloc(sizeof(struct Node));
    third=(struct Node *)malloc(sizeof(struct Node));
    first->data=100;
    second->data=200;
    third->data=300;
    first->next=second;
    second->next=third;
    third->next=NULL;
    struct Node *temp=first;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}