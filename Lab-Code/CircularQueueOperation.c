#include <stdio.h>
#define MAX 5

int cqueue[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % MAX == front) {
        printf("Circular Queue Overflow\n");
    } 
    else {
        if (front == -1) { 
            front = rear = 0;  // first element
        } 
        else {
            rear = (rear + 1) % MAX;
        }
        cqueue[rear] = x;
        printf("Enqueued %d\n", x);
    }
}

void dequeue() {
    if (front == -1) {
        printf("Circular Queue Underflow\n");
    } 
    else {
        printf("Dequeued %d\n", cqueue[front]);

        if (front == rear) { 
            front = rear = -1;   // queue empty
        } 
        else {
            front = (front + 1) % MAX;
        }
    }
}

void display() {
    if (front == -1) {
        printf("Circular Queue is empty\n");
    } 
    else {
        printf("Circular Queue elements: ");
        int i = front;
        while (1) {
            printf("%d ", cqueue[i]);
            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

int main() {
    int choice, x;

    while (1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
