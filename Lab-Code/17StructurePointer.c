#include<stdio.h>
#include<stdlib.h>
struct Student{
  char name[50];
  int roll;
  float marks;
};

int main(){
  struct Student S;
   struct Student *ptr = &S;
  printf("Enter Name: ");
  scanf("%s",ptr->name);
  printf("Enter Roll: ");
  scanf("%d",&ptr->roll);
  printf("Enter Marks: ");
  scanf("%f",&ptr->marks);

  
  printf("\nStudent Details:\n");
  printf("Name:%s \nRoll: %d \nMarks: %.2f",ptr->name,ptr->roll,ptr->marks);
  return 0;
}