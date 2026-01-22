#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

int main(){
    struct node * first = (struct node *) malloc (sizeof(struct node)); 
    struct node * second = (struct node *) malloc (sizeof(struct node));
    struct node * third = (struct node *) malloc (sizeof(struct node));

    first->info=10;
    first->link=second;
 
    second->info=20;
    second->link=third;

    third->info=30;
    third->link=NULL;

    struct node * save = first;
    while(save != NULL){
        printf("%d\n",save->info);
        save=save->link;
    }
    return 0;
}