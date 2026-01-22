#include <stdio.h>
#include <string.h>
struct student{
    char name[20];
    int roll;
    float mark;
};

int main() {
    struct student s;
    printf("Enter Name: ");
    scanf("%[^\n]", s.name); 
    printf("Enter Roll: ");
    scanf("%d",&s.roll);
    printf("Enter Marks: ");
    scanf("%f",&s.mark);
    
    printf("%s\n%d\n%f",s.name,s.roll,s.mark);
    return 0;
}