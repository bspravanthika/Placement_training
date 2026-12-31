#include <stdio.h>
#define MAX 100
int stack[MAX];
int top = -1;
void push(int x)
{
    if(top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        top++;
        stack[top] = x;
        printf("Pushed: %d\n", x);
    }
}
void pop()
{
    if(top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Popped: %d\n", stack[top]);
        top--;
    }
}
void peek()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Top element: %d\n", stack[top]);
    }
}
void display()
{
    int i;
    if(top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        for(i = top; i >= 0; i--)
        {
            printf("%d", stack[i]);

            if(i > 0)
                printf(" ");
        }
        printf("\n");
    }
}
int main()
{
    int n, choice, value, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:scanf("%d", &value);push(value);break;
            case 2:pop();break;
            case 3:peek(); break;
            case 4: display(); break;
            case 5: return 0;
default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
