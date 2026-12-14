
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front=NULL, *rear=NULL;

void enqueue()
{
    struct node *n=malloc(sizeof(struct node));

    if(n==NULL) return;

    printf("Enter value: ");
    scanf("%d",&n->data);
    n->next=NULL;

    if(rear==NULL)
        front=rear=n;
    else
    {
        rear->next=n;
        rear=n;
    }
}

void dequeue()
{
    struct node *t;

    if(front==NULL) printf("Underflow!");
    else
    {
        t=front;
        printf("Deleted: %d",t->data);
        front=front->next;
        if(front==NULL) rear=NULL;
        free(t);
    }
}

void display()
{
    struct node *t=front;

    if(t==NULL) printf("Empty!");
    while(t!=NULL)
    {
        printf("%d ",t->data);
        t=t->next;
    }
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid!");
        }
    }
}
