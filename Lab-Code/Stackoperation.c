#include <stdio.h>
#define MAX 10

int stack[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        top++;
        stack[top] = x;
        printf("Pushed %d\n", x);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("Popped %d\n", stack[top]);
        top--;
    }
}

void peep(int i) {
    int index = top - i + 1;  // Peep formula
    if (index < 0) {
        printf("Invalid position\n");
    } else {
        printf("Element at position %d is %d\n", i, stack[index]);
    }
}

void change(int i, int x) {
    int index = top - i + 1;
    if (index < 0) {
        printf("Invalid position\n");
    } else {
        stack[index] = x;
        printf("Changed position %d to %d\n", i, x);
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, x, i;

    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n2. Pop\n3. Peep\n4. Change\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &x);
                push(x);
                break;

            case 2:
                pop();
                break;

            case 3:
                printf("Enter position to peep: ");
                scanf("%d", &i);
                peep(i);
                break;

            case 4:
                printf("Enter position to change: ");
                scanf("%d", &i);
                printf("Enter new value: ");
                scanf("%d", &x);
                change(i, x);
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
