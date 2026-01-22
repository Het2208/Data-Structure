#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node* link;
};

struct node* first = NULL;

struct node* Createlist(int n){
    if (n <= 0) return NULL;

    struct node *first = NULL, *tail = NULL; 
    int data;

    for (int i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);

        struct node* newnode =(struct node*) malloc(sizeof(struct node));
        newnode->info = data;
        newnode->link = NULL;

        if (first == NULL) {
            first = newnode;
            tail = newnode;
        } else {
            tail->link = newnode;
            tail = newnode;
        }
    }
    return first;
}


void Display() {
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

struct node* InsetAtPositon(struct node* first,int data,int pos){

    struct node* newnode = (struct node*) malloc(sizeof(struct node));
    newnode->info=data;

    struct node* save=first;
    if(first == NULL){
        printf("Linked list empty");
    }
    
    if(pos<=0){
        printf("position should be >= 1 !!");
        free(newnode);
        return first;
    }
    if(pos==1){
        newnode->link=first;
        first=newnode;
        return first;
    }
    for(int i=1;i<pos-1;i++){
        if(save==NULL){
            printf("out of range");
            free(newnode);
            return first;
        }
        save=save->link;
    }
    newnode->link=save->link;
    save->link=newnode;
    return first;
}



int main(){
    int num;
    printf("Enter a number of node you want to insert : ");
    scanf("%d",&num);
    first = Createlist(num);    
    Display();
    
    
    int data;
    printf("Enter a info : ");
    scanf("%d",&data);
    int pos;
    printf("Enter a position to insert in linked list :");
    scanf("%d",&pos);
    first = InsetAtPositon(first,data,pos);
    Display();

    return 0;
}
