#include<stdio.h>
#include<stdlib.h>

struct Book{
  char title[50];
  float price;
};

int main(){
  struct Book *b = (struct Book*)malloc(sizeof(struct Book));

  printf("Enter Title:");
  scanf("%s",&b->title);
  printf("Enter Price:");
  scanf("%f",&b->price);
  printf("Title : %s \nPrice : %.2f", b->title, b->price);
  return 0;
}