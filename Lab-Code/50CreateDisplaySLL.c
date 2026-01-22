#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

void createnode(struct node *newnode, int info) {
    newnode->info = info;
    newnode->link = NULL;
}

void display(struct node *newnode) {
    printf("Data Stored is : %d\n", newnode->info);
}

int main() {
    struct node *newnode = (struct node *) malloc(sizeof(struct node));
    int value;

    printf("Enter a value: ");
    scanf("%d", &value);

    createnode(newnode, value);
    
    if(newnode==NULL) printf("memeory allocation failed");

    display(newnode);

    free(newnode);  
    
    return 0;
}
