#include <stdio.h>
#include <stdlib.h>

#define MAX 5  


struct Queue {
    int front, rear;
    int arr[MAX];
};


void initializeQueue(struct Queue* q) {
    q->front = -1;
    q->rear = -1;
}


int isFull(struct Queue* q) {
    if (q->rear == MAX - 1) {
        return 1;
    }
    return 0;
}

int isEmpty(struct Queue* q) {
    if (q->front == -1) {
        return 1;
    }
    return 0;
}


void enqueue(struct Queue* q, int value) {
    if (isFull(q)) {
        printf("Queue is full! Cannot enqueue.\n");
    } else {
        if (q->front == -1) { 
            q->front = 0;
        }
        q->rear++;
        q->arr[q->rear] = value;
        printf("Enqueued %d\n", value);
    }
}

void dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty! Cannot dequeue.\n");
    } else {
        int value = q->arr[q->front];
        if (q->front == q->rear) {  
            q->front = q->rear = -1;
        } else {
            q->front++;
        }
        printf("Dequeued %d\n", value);
    }
}

void display(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty! Nothing to display.\n");
    } else {
        printf("Queue elements: ");
        for (int i = q->front; i <= q->rear; i++) {
            printf("%d ", q->arr[i]);
        }
        printf("\n");
    }
}

int main() {
    struct Queue q;
    initializeQueue(&q);

    int choice, value;
    do {
        printf("\nMenu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&q, value);
                break;
            case 2:
                dequeue(&q);
                break;
            case 3:
                display(&q);
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}
