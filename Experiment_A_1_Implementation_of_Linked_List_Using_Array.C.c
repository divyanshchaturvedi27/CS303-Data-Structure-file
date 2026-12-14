
#include <stdio.h>
#define MAX 100

int data[MAX], next[MAX];
int head = -1, avail = 0;

// Initialize the available list
void initialize()
{
    int i;

    for(i = 0; i < MAX - 1; i++)
        next[i] = i + 1;

    next[MAX - 1] = -1;
}

// Insert a node at a given position
void insert()
{
    int value, pos, i, newnode, temp;

    if(avail == -1)
    {
        printf("List is Full!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid Position!\n");
        return;
    }

    newnode = avail;
    avail = next[avail];

    data[newnode] = value;

    if(pos == 1)
    {
        next[newnode] = head;
        head = newnode;
    }
    else
    {
        temp = head;

        for(i = 1; i < pos - 1 && temp != -1; i++)
            temp = next[temp];

        if(temp == -1)
        {
            printf("Invalid Position!\n");

            next[newnode] = avail;
            avail = newnode;

            return;
        }

        next[newnode] = next[temp];
        next[temp] = newnode;
    }

    printf("Node Inserted Successfully!\n");
}

// Delete a node from a given position
void delete()
{
    int pos, i, temp, del;

    if(head == -1)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid Position!\n");
        return;
    }

    if(pos == 1)
    {
        del = head;
        head = next[head];
    }
    else
    {
        temp = head;

        for(i = 1; i < pos - 1 && temp != -1; i++)
            temp = next[temp];

        if(temp == -1 || next[temp] == -1)
        {
            printf("Invalid Position!\n");
            return;
        }

        del = next[temp];
        next[temp] = next[del];
    }

    // Return deleted node to available list
    next[del] = avail;
    avail = del;

    printf("Node Deleted Successfully!\n");
}

// Display the linked list
void display()
{
    int temp = head;

    if(head == -1)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Linked List: ");

    while(temp != -1)
    {
        printf("%d -> ", data[temp]);
        temp = next[temp];
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int choice;

    initialize();

    while(1)
    {
        printf("\n--- LINKED LIST USING ARRAY ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting Program...\n");
                return 0;

            default:
                printf("Invalid Choice! Try Again.\n");
        }
    }

    return 0;
}
