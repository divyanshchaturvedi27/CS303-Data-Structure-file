
#include <stdio.h>
#define MAX 100

int q[MAX], front=-1, rear=-1;

void enqueue()
{
    int x;
    if(rear == MAX-1)
        printf("Overflow!");
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);
        if(front == -1) front=0;
        q[++rear]=x;
    }
}

void dequeue()
{
    if(front == -1)
        printf("Underflow!");
    else
    {
        printf("Deleted: %d", q[front++]);
        if(front > rear) front=rear=-1;
    }
}

void display()
{
    int i;
    if(front == -1) printf("Empty!");
    else
        for(i=front; i<=rear; i++)
            printf("%d ", q[i]);
}

int main()
{
    int ch;
    while(1)
    {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid Choice!");
        }
    }
}
