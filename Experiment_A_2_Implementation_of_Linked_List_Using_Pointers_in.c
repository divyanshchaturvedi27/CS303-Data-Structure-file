
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert a node at a given position
void insert()
{
    struct node *newnode, *temp;
    int value, pos, i;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory not available!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid Position!\n");
        free(newnode);
        return;
    }

    newnode->data = value;

    if(pos == 1)
    {
        newnode->next = head;
        head = newnode;
    }
    else
    {
        temp = head;

        for(i = 1; i < pos-1 && temp != NULL; i++)
            temp = temp->next;

        if(temp == NULL)
        {
            printf("Invalid Position!\n");
            free(newnode);
            return;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

    printf("Node Inserted Successfully!\n");
}

// Delete a node from a given position
void deleteNode()
{
    struct node *temp, *del;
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

    if(pos == 1)
    {
        del = head;
        head = head->next;
    }
    else
    {
        temp = head;

        for(i = 1; i < pos-1 && temp != NULL; i++)
            temp = temp->next;

        if(temp == NULL || temp->next == NULL)
        {
            printf("Invalid Position!\n");
            return;
        }

        del = temp->next;
        temp->next = del->next;
    }

    free(del);
    printf("Node Deleted Successfully!\n");
}

// Display the linked list
void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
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
        printf("\n--- LINKED LIST USING POINTERS ---\n");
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
