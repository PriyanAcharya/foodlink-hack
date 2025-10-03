// write a program to do the following operations in linked lists using menu drive: 1. creation 2. insertion 3. deletion 4. traversal

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void createList(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head;
    head = newNode;
}

void insertAtBeginning(int data)
{
    createList(data);
}

void insertAtEnd(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head;
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void deleteFromBeginning()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    free(temp);
}

void deleteFromEnd()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    struct Node *prev = NULL;

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
}

void traverseList()
{
    struct Node *temp = head;
    if (temp == NULL)
    {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, subChoice, data;
    while (1)
    {
        printf("\nMenu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Traversal\n5. Exit\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter data to create list: ");
            scanf("%d", &data);
            createList(data);
            break;
        case 2:
            printf("Insertion Menu:\n1. Insert at Beginning\n2. Insert at End\nEnter your choice: ");
            scanf("%d", &subChoice);
            printf("Enter data: ");
            scanf("%d", &data);
            if (subChoice == 1)
                insertAtBeginning(data);
            else if (subChoice == 2)
                insertAtEnd(data);
            else
                printf("Invalid choice!\n");
            break;
        case 3:
            printf("Deletion Menu:\n1. Delete from Beginning\n2. Delete from End\nEnter your choice: ");
            scanf("%d", &subChoice);
            if (subChoice == 1)
                deleteFromBeginning();
            else if (subChoice == 2)
                deleteFromEnd();
            else
                printf("Invalid choice!\n");
            break;
        case 4:
            traverseList();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice!\n");
        }
    }
    return 0; 
}