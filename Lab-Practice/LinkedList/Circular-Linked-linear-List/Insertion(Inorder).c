#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node* link;
};

struct node* first = NULL;

struct node* InsertAtEnd(struct node* first,int x){

    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->info = x;
    newnode->link = NULL;
    if(first==NULL){
        first=newnode;
        newnode->link=first;
        return first;
    }
    struct node* save = first;
    while(save->link != first){
        save=save->link;
    }

    save->link=newnode;

    newnode->link = first;

    return first;
}

struct node* InsertInOrder(struct node* first, int data) {
    struct node* newnode = (struct node*) malloc(sizeof(struct node));
    newnode->info = data;

    if (first == NULL) {
        newnode->link = newnode;  
        return newnode;
    }

    struct node* save = first;

    if (newnode->info <= first->info) {
        while (save->link != first) {
            save = save->link;   
        }
        save->link = newnode;
        newnode->link = first;
        first = newnode;
        return first;
    }

    save = first;
    while (save->link != first && save->link->info < newnode->info) {
        save = save->link;
    }

    newnode->link = save->link;
    save->link = newnode;

    return first;
}



struct node* Display(struct node* first){
    if(first==NULL){
        printf("Linked list empty");
        return first;
    }
    struct node* save = first;

    do{
        printf("%d -> ",save->info);
        save=save->link;
    }while(save != first);

    printf("first");

    return first;
}

int main(){
    int n;
    printf("Enter how many node you want to enter : ");
    scanf("%d",&n);

    int x;
    printf("Enter a info of each node : ");
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        first = InsertAtEnd(first,x);
    }

    Display(first);

    int data;
    printf("\nEnter a info of node to insert at In-Order : ");
    scanf("%d",&data);

    first = InsertInOrder(first,data);
    Display(first);
    return 0;
}

