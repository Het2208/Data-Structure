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

struct node* InsertAtFirst(struct node* first,int data){
    struct node* newnode = (struct node*) malloc (sizeof(struct node));
    newnode->info = data;

    if(first == NULL){
        first = newnode;
        newnode->link = first; 
        return first;
    }

    struct node* save = first;
    while(save->link != first){   
        save = save->link;
    }

    newnode->link = first;
    save->link = newnode;
    first = newnode;

    return first;
}

struct node* InsertAtPosition(struct node* first , int pos , int val){
    struct node* newnode = (struct node*) malloc (sizeof(struct node));
    newnode->info = val;

    if(first == NULL) {   
        first = newnode;
        newnode->link = first;
        return first;
    }

    if(pos == 1) {   
        return InsertAtFirst(first, val);
    }

    struct node* save = first;
    for(int i = 1; i < pos-1; i++) {
        save = save->link;
        if(save == first) {
            printf("Position out of range, inserting at end.\n");
            break;
        }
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
    printf("\nEnter a info of node to insert at first position : ");
    scanf("%d",&data);

    first = InsertAtFirst(first,data);
    Display(first);

    int pos,val;
    printf("\nEnter a position you want to enter a node : ");
    scanf("%d",&pos);
    printf("Enter a info of node to insert at %d position : ",pos);
    scanf("%d",&val);

    first = InsertAtPosition(first,pos,val);
    Display(first);
    return 0;
}

