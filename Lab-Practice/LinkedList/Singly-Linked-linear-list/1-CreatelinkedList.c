#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

int main(){
    struct node * first = (struct node *) malloc (sizeof(struct node));

    first -> info = 10;
    first -> link = NULL;

    printf("Data of first node : %d\n",first->info);
    printf("Address of first node : %p",first->link);

    free(first);

    return 0;
}