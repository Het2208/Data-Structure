#include<stdio.h>
#include<stdlib.h>

struct node{
  int info;
  struct node* link;
};

struct node* first = NULL;

struct node* InsertAtFirst(struct node* first , int x){
  struct node* newnode = (struct node*) malloc (sizeof(struct node));
  newnode->info = x;

  struct node* save = first;
  if(first == NULL){
    first = newnode;
    newnode->link = first;
  }
  else{
    while(save->link != first){
      save = save->link;
    }
    newnode->link = first;
    save->link = newnode;
    first = newnode;
  }
  return first;
}

struct node* Display(struct node* first){
  struct node* save = first;
  if(first==NULL){
    printf("linked list is empty !!");
    return 0;
  }
  else{
    while(save->link!= first){
      printf("%d -> ",save->info);
      save = save->link;
    }
    printf("%d -> ",save->info);
  }
  printf("\n");
}

struct node* InsertAtLast(struct node* first , int x){
  struct node* newnode = (struct node*) malloc (sizeof(struct node));
  newnode->info = x;

  struct node* save = first;
  if(first == NULL){
    first = newnode;
    newnode->link = first;
  }
  else{
  while(save->link != first){
    save = save->link;
  }
  save->link = newnode;
  newnode->link = first;
  }
  return first;
}

struct node* DeleteAtPosition(int pos,struct node* first){
  struct node* save = first->link;
  struct node* pred = first;
  int count=1;
  if(first == NULL){
    printf("List is empty");
    return 0;
  }
  else{
    if(pos==1){
      while(save->link != first){
      save=save->link;
      }
    save->link = first->link;
    first=first->link;
    }
    else{
    while(save != first){
      count++;
      if(count==pos){
        pred->link = save->link;
      }
      save = save->link;
      pred = pred->link;
    }
    }
  }
  return first;
}

int main(){
  int ch;
  printf("1.Insert At First\n2.Insert At Last\n3.Delete At Position\n4.Display\n5.Exit\n");

while(1){
    
printf("\nEnter choice : ");    
  scanf("%d",&ch);
  switch(ch){

    case 1:
    int data;
    printf("Enter a data/info of node for insert first : ");
    scanf("%d",&data);
    first = InsertAtFirst(first,data);
    break;

    case 2:
    printf("Enter a data/info of node for insert last : ");
    scanf("%d",&data);
    first=InsertAtLast(first,data);
    break;

    case 3:
    int pos;
    printf("Enter a Position : ");
    scanf("%d",&pos);
    first = DeleteAtPosition(pos,first);
    break;

    case 4:
    Display(first); 
    break;

    case 5:
    return 0;

    default:
    printf("Invalid Choice !!");
    }
}
  return 0;
}