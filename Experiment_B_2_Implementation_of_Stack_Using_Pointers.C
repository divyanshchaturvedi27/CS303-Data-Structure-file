
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push()
{
    struct node *n = malloc(sizeof(struct node));

    if(n == NULL)
    {
        printf("Memory Full!");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &n->data);

    n->next = top;
    top = n;
}

void pop()
{
    struct node *t;

    if(top == NULL)
        printf("Stack Underflow!");
    else
    {
        t = top;
        printf("Deleted: %d", t->data);
        top = top->next;
        free(t);
    }
}

void display()
{
    struct node *t = top;

    if(t == NULL)
        printf("Stack Empty!");
    else
        while(t != NULL)
        {
            printf("%d ", t->data);
            t = t->next;
        }
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid Choice!");
        }
    }
}
