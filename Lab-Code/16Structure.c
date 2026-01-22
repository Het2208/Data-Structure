#include<stdio.h>
struct book 
{
    char name[50];
    int Price;
};
int main(){

    struct book b1;
    printf("Enter name: ");
    fgets(b1.name, sizeof(b1.name), stdin);
    printf("Enter Price: ");
    scanf("%d", &b1.Price);  
    printf("\nName: %s", b1.name);
    printf("Price: %d", b1.Price);

    return 0;
}
