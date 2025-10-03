
// Define the structure for the stack
struct Stack {
    int top;
    unsigned capacity;
    char* array;
};

// Function to create a stack of given capacity
struct Stack* createStack(unsigned capacity) {
    struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
    stack->capacity = capacity;
    stack->top = -1;
    stack->array = (char*)malloc(stack->capacity * sizeof(char));
    return stack;
}

// Function to check if the stack is full
int isFull(struct Stack* stack) {
    return stack->top == stack->capacity - 1;
}

// Function to check if the stack is empty
int isEmpty(struct Stack* stack) {
    return stack->top == -1;
}

// Function to push an item onto the stack
void push(struct Stack* stack, char item) {
    if (isFull(stack)) {
        return;
    }
    stack->array[++stack->top] = item;
}

// Function to pop an item from the stack
char pop(struct Stack* stack) {
    if (isEmpty(stack)) {
        return '\0';
    }
    return stack->array[stack->top--];
}

// Function to reverse a string using a stack
void reverseString(char* str) {
    int n = strlen(str);

    // Create a stack of capacity equal to the string length
    struct Stack* stack = createStack(n);

    // Push all characters of the string onto the stack
    for (int i = 0; i < n; i++) {
        push(stack, str[i]);
    }

    // Pop all characters from the stack and put them back in the string
    for (int i = 0; i < n; i++) {
        str[i] = pop(stack);
    }

    // Free the allocated memory
    free(stack->array);
    free(stack);
}

int main() {
    char str[] = "Hello, World!";
    printf("Original String: %s\n", str);

    reverseString(str);
    printf("Reversed String: %s\n", str);

    return 0;
}
