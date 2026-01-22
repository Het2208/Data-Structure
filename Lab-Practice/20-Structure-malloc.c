#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct book{
    char title[20];
    float price;
};
int main(){
    struct book *b=(struct book *)calloc(1,sizeof(struct book)); 
    printf("Enter Title:");
    scanf(" %[^\n]", b->title);
    printf("Enter Price:");
    scanf("%f",&b->price);
    printf("Title : %s \nPrice : %.2f", b->title, b->price);
    
    return 0;
}