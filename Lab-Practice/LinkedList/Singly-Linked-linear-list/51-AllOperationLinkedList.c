#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first = NULL;

// Insert At First
struct node *INSFIRST(int x) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = x;
    newNode->link = first;
    return newNode;
}

// Display
void DISPLAY() {
    struct node *save = first; 
    if (first == NULL) {
        printf("Linked List Empty!\n");
        return;
    }
    while (save != NULL) {
        printf("%d ", save->info);
        save = save->link;
    }
    printf("\n");
}

// Delete First node
struct node *DELFIRST() {
    if (first == NULL) {
        printf("Linked List Empty!\n");
        return first;
    }
    struct node *temp = first;
    first = first->link;
    free(temp);
    return first;
}

// Insert At end
struct node *INSEND(int x) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = x;
    newNode->link = NULL;

    if (first == NULL) {
        first = newNode;
        return first;
    }
    struct node *save = first;
    while (save->link != NULL) {
        save = save->link;
    }
    save->link = newNode;
    return first;
}

// Delete At end
struct node *DELEND() {
    if (first == NULL) {
        printf("Linked List Empty!\n");
        return first;
    }
    if (first->link == NULL) { // only one node
        free(first);
        first = NULL;
        return first;
    }

    struct node *save = first;
    while (save->link->link != NULL) {
        save = save->link;
    }
    free(save->link);
    save->link = NULL;
    return first;
}

// Delete at position
struct node *DELATPOS(int pos) {
    if (first == NULL) {
        printf("Linked List Empty!\n");
        return first;
    }

    struct node *save = first;
    struct node *temp;

    if (pos == 1) {
        temp = first;
        first = first->link;
        free(temp);
        return first;
    }

    for (int i = 1; i < pos - 1 && save != NULL; i++) {
        save = save->link;
    }

    if (save == NULL || save->link == NULL) {
        printf("Invalid Position!\n");
        return first;
    }

    temp = save->link;
    save->link = temp->link;
    free(temp);

    return first;
}

// Count nodes
void COUNTNODE() {
    int count = 0;
    struct node *save = first;
    while (save != NULL) {
        count++;
        save = save->link;
    }
    printf("Total Nodes: %d\n", count);
}

int main() {
    printf("1. Insert at front \n");
    printf("2. Display \n");
    printf("3. Delete first node \n");
    printf("4. Insert at end \n");
    printf("5. Delete last node \n");
    printf("6. Delete from position \n");
    printf("7. Count nodes \n");
    printf("8. Exit \n");

    while (1) {
        int x;
        printf("Enter your choice : ");
        scanf("%d", &x);

        switch (x) {
            case 1: {
                int data;
                printf("Enter data to insert: ");
                scanf("%d", &data);
                first = INSFIRST(data);
                break;
            }
            case 2:
                DISPLAY();
                break;
            case 3:
                first = DELFIRST();
                break;
            case 4: {
                int data1;
                printf("Enter data to insert: ");
                scanf("%d", &data1);
                first = INSEND(data1);
                break;
            }
            case 5:
                first = DELEND();
                break;
            case 6: {
                int pos;
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                first = DELATPOS(pos);
                break;
            }
            case 7:
                COUNTNODE();
                break;
            case 8:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
