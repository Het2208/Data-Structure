#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *link;
};

struct node * createnode(int val){
    struct node* newnode = (struct node *) malloc(sizeof(struct node));

    newnode->info=val;
    newnode->link=NULL;
    return newnode;
}

void display(struct node* head){
    struct node* save = head;
    while(save != NULL){
        printf("%d ->", save->info);
        save = save->link;
    }
    printf("/    LinkedList over!");
}

int main(){

    struct node* head = createnode(10);
    struct node* last = head;
    while(1){
        int val;
        scanf("%d", &val);

        if(val == -1){
            break;
        }
        else{
            struct node* newNode = createnode(val);
            last->link = newNode;
            last = newNode;
        }
    }
    //display function
    display(head);
    return 0;
}