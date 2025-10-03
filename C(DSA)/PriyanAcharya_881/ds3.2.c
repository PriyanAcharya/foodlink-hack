#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 10

typedef struct {
    int arr[MAX_SIZE];
    int front;
    int rear;
    int size;
} Deque;

void initializeDeque(Deque *deque) {
    deque->front = -1;
    deque->rear = -1;
    deque->size = 0;
}

bool isFull(Deque *deque) {
    return deque->size == MAX_SIZE;
}

bool isEmpty(Deque *deque) {
    return deque->size == 0;
}

void insertFront(Deque *deque, int value) {
    if (isFull(deque)) {
        printf("Deque is full. Cannot insert.\n");
        return;
    }

    if (isEmpty(deque)) {
        deque->front = 0;
        deque->rear = 0;
    } else {
        deque->front = (deque->front - 1 + MAX_SIZE) % MAX_SIZE; 
    }

    deque->arr[deque->front] = value;
    deque->size++;
}

void insertRear(Deque *deque, int value) {
    if (isFull(deque)) {
        printf("Deque is full. Cannot insert.\n");
        return;
    }

    if (isEmpty(deque)) {
        deque->front = 0;
        deque->rear = 0;
    } else {
        deque->rear = (deque->rear + 1) % MAX_SIZE;  
    }

    deque->arr[deque->rear] = value;
    deque->size++;
}


int deleteFront(Deque *deque) {
    if (isEmpty(deque)) {
        printf("Deque is empty. Cannot delete.\n");
        return -1; 
    }

    int value = deque->arr[deque->front];
    if (deque->front == deque->rear) { 
        initializeDeque(deque); 
    } else {
        deque->front = (deque->front + 1) % MAX_SIZE;
        deque->size--;
    }
    return value;
}

int deleteRear(Deque *deque) {
    if (isEmpty(deque)) {
        printf("Deque is empty. Cannot delete.\n");
        return -1; 
    }

    int value = deque->arr[deque->rear];

    if (deque->front == deque->rear) {
        initializeDeque(deque); 
    } else {
        deque->rear = (deque->rear - 1 + MAX_SIZE) % MAX_SIZE; 
        deque->size--;
    }
    return value;
}

void displayDeque(Deque *deque) {
    if (isEmpty(deque)) {
        printf("Deque is empty.\n");
        return;
    }

    printf("Deque elements: ");
    int i = deque->front;
    for (int j = 0; j < deque->size; j++) {
        printf("%d ", deque->arr[i]);
        i = (i + 1) % MAX_SIZE; 
    }
    printf("\n");
}


int main() {
    Deque deque;
    initializeDeque(&deque);

    insertRear(&deque, 10);
    insertRear(&deque, 20);
    insertFront(&deque, 5);
    insertFront(&deque,2);
    displayDeque(&deque);
    printf("Deleted from front: %d\n", deleteFront(&deque)); 
    printf("Deleted from rear: %d\n", deleteRear(&deque));   
    displayDeque(&deque); 

    return 0;
}