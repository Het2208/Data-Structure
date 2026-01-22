#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node* link;
};

struct node* first = NULL;

struct node* InsertAtEnd(int x) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->info = x;
    newnode->link = NULL;
    if (first == NULL) {
        first = newnode;
        return first;
    }
    struct node* save = first;
    while (save->link != NULL) save = save->link;
    save->link = newnode;
    return first;
}

void Display(struct node* first) {
    struct node* save = first;
    while (save != NULL) {
        printf("%d ", save->info);
        save = save->link;
    }
    printf("\n");
}

int CountNodes(struct node* first) {
    int count = 0;
    struct node* save = first;
    while (save != NULL) {
        count++;
        save = save->link;
    }
    return count;
}

void SwapKth(struct node* first, int k) {
    int n = CountNodes(first);
    if (k > n) return;
    if (2*k - 1 == n) return; 

    struct node *save1 = first, *save2 = first;
    for (int i = 1; i < k; i++) 
        save1 = save1->link;

    for (int i = 1; i < n - k + 1; i++) 
        save2 = save2->link;

    int temp = save1->info;
    save1->info = save2->info;
    save2->info = temp;
}

int main() {
    int n, x, k;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        first = InsertAtEnd(x);
    }

    printf("Enter k to swap k-th node from start and end: ");
    scanf("%d", &k);

    SwapKth(first, k);

    Display(first);

    return 0;
}
