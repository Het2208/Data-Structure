#include<stdio.h>

int main(){
    int r;
    float pi=3.1415;
    printf("Enter a radius ciecle :");
    scanf("%d",&r);
    float area=pi*r*r;
    printf("Area of circle = %.2f",area);
    return 0;
}