#include <stdio.h>

int front = -1;
int rear = -1;

void InsertAtRear(int q[], int x, int n) {
    if (rear == n - 1) {
        printf("Queue overflow at rear!\n");
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else {
        rear++;
    }
    q[rear] = x;
}

void InsertAtFront(int q[], int x, int n) {
    if (front == 0) {
        printf("Queue overflow at front!\n");
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else {
        front--;
    }
    q[front] = x;
}

int DeleteAtFront(int q[], int n) {
    if (front == -1) {
        printf("Queue underflow!\n");
        return 0;
    }
    int y = q[front];
    if (front == rear)
        front = rear = -1;
    else
        front++;
    return y;
}

int DeleteAtRear(int q[], int n) {
    if (rear == -1) {
        printf("Queue underflow!\n");
        return 0;
    }
    int y = q[rear];
    if (front == rear)
        front = rear = -1;
    else
        rear--;
    return y;
}

void Display(int q[]) {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter size of queue: ");
    scanf("%d", &n);

    int q[n];

    printf("\n1. Insert Rear\n2. Insert Front\n3. Delete Front\n4. Delete Rear\n5. Display\n6. Exit\n");

    while (1) {
        int ch, x, del;
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter a data to insert at rear: ");
                scanf("%d", &x);
                InsertAtRear(q, x, n);
                break;

            case 2:
                printf("Enter a data to insert at front: ");
                scanf("%d", &x);
                InsertAtFront(q, x, n);
                break;

            case 3:
                del = DeleteAtFront(q, n);
                if (del != 0)
                    printf("%d element is deleted from front!\n", del);
                break;

            case 4:
                del = DeleteAtRear(q, n);
                if (del != 0)
                    printf("%d element is deleted from rear!\n", del);
                break;

            case 5:
                Display(q);
                break;

            case 6:
                printf("Exit\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
