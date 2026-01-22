#include <stdio.h>
#include <stdlib.h>

struct Book {
    char title[50];
    float price;
};

int main() {
    struct Book *b = (struct Book*)malloc(sizeof(struct Book));

    printf("Enter book title: ");
    scanf(" %[^\n]", b->title); 
    printf("Enter book price: ");
    scanf("%f", &b->price);

    printf("Updated Title: %s\n", b->title);
    printf("Updated Price: %.2f\n", b->price);

    free(b); 
    return 0;
}
