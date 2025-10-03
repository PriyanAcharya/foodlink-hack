#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = newNode->prev = newNode;
    return newNode;
}

void insertAtBeginning(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
    } else {
        struct Node* last = (*head)->prev;
        newNode->next = *head;
        newNode->prev = last;
        last->next = newNode;
        (*head)->prev = newNode;
        *head = newNode;
    }
}

void insertAtEnd(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
    } else {
        struct Node* last = (*head)->prev;
        newNode->next = *head;
        newNode->prev = last;
        last->next = newNode;
        (*head)->prev = newNode;
    }
}

void insertAtPosition(struct Node** head, int value, int pos) {
    if (pos < 1) {
        printf("Invalid position!\n");
        return;
    }
    if (pos == 1) {
        insertAtBeginning(head, value);
        return;
    }
    struct Node* temp = *head;
    struct Node* newNode = createNode(value);
    for (int i = 1; i < pos - 1 && temp->next != *head; i++) {
        temp = temp->next;
    }
    if (temp->next == *head) {
        insertAtEnd(head, value);
    } else {
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;
    }
}

// Function to delete from the beginning
void deleteFromBeginning(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct Node* temp = *head;
    if (temp->next == temp) {
        *head = NULL;
    } else {
        struct Node* last = temp->prev;
        *head = temp->next;
        last->next = *head;
        (*head)->prev = last;
    }
    free(temp);
}

// Function to delete from the end
void deleteFromEnd(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct Node* temp = *head;
    if (temp->next == temp) {
        *head = NULL;
    } else {
        struct Node* last = temp->prev;
        last->prev->next = *head;
        (*head)->prev = last->prev;
        free(last);
    }
}

// Function to delete from a specific position
void deleteFromPosition(struct Node** head, int pos) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    if (pos == 1) {
        deleteFromBeginning(head);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; i < pos && temp->next != *head; i++) {
        temp = temp->next;
    }
    if (temp->next == *head) {
        printf("Position out of range!\n");
        return;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
}

// Function to display list forward
void displayForward(struct Node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct Node* temp = head;
    printf("Circular Linked List (Forward): ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Head)\n");
}

// Function to display list backward
void displayBackward(struct Node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct Node* temp = head->prev;
    printf("Circular Linked List (Backward): ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while (temp != head->prev);
    printf("(Head)\n");
}

// Main function
int main() {
    struct Node* head = NULL;
    int choice, subChoice, value, pos;

    do {
        printf("\n----- MENU -----\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Insert
                printf("\nInsert Options:\n");
                printf("1. Insert at Beginning\n");
                printf("2. Insert at End\n");
                printf("3. Insert at Position\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);
                printf("Enter value: ");
                scanf("%d", &value);

                switch (subChoice) {
                    case 1:
                        insertAtBeginning(&head, value);
                        break;
                    case 2:
                        insertAtEnd(&head, value);
                        break;
                    case 3:
                        printf("Enter position: ");
                        scanf("%d", &pos);
                        insertAtPosition(&head, value, pos);
                        break;
                    default:
                        printf("Invalid option!\n");
                }
                break;

            case 2: // Delete
                printf("\nDelete Options:\n");
                printf("1. Delete from Beginning\n");
                printf("2. Delete from End\n");
                printf("3. Delete from Position\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);

                switch (subChoice) {
                    case 1:
                        deleteFromBeginning(&head);
                        break;
                    case 2:
                        deleteFromEnd(&head);
                        break;
                    case 3:
                        printf("Enter position: ");
                        scanf("%d", &pos);
                        deleteFromPosition(&head, pos);
                        break;
                    default:
                        printf("Invalid option!\n");
                }
                break;

            case 3: // Display
                printf("\nDisplay Options:\n");
                printf("1. Forward Display\n");
                printf("2. Backward Display\n");
                printf("Enter your choice: ");
                scanf("%d", &subChoice);

                switch (subChoice) {
                    case 1:
                        displayForward(head);
                        break;
                    case 2:
                        displayBackward(head);
                        break;
                    default:
                        printf("Invalid option!\n");
                }
                break;

            case 4: // Exit
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
