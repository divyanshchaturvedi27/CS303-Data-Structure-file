
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

// Insert a node at a given position
void insert()
{
    struct node *newnode, *temp;
    int value, pos, i;

    printf("Enter value: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid Position!\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos-1 && temp != NULL; i++)
        temp = temp->next;

    if(pos > 1 && temp == NULL)
    {
        printf("Invalid Position!\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory not available!\n");
        return;
    }

    newnode->data = value;

    if(pos == 1)
    {
        newnode->prev = NULL;
        newnode->next = head;

        if(head != NULL)
            head->prev = newnode;

        head = newnode;
    }
    else
    {
        newnode->next = temp->next;
        newnode->prev = temp;

        if(temp->next != NULL)
            temp->next->prev = newnode;

        temp->next = newnode;
    }

    printf("Node Inserted Successfully!\n");
}

// Delete a node from a given position
void deleteNode()
{
    struct node *temp;
    int pos, i;

    if(head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid Position!\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid Position!\n");
        return;
    }

    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);

    printf("Node Deleted Successfully!\n");
}

// Display the doubly linked list
void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("NULL <-> ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: insert();
                    break;

            case 2: deleteNode();
                    break;

            case 3: display();
                    break;

            case 4:
                printf("Exiting Program...\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}
