#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

void updateStudent(struct Student *s, char newName[], int newRoll, float newMarks) {
    strcpy(s->name, newName);  
    s->roll = newRoll;        
    s->marks = newMarks;      
}

int main() {
    struct Student S = {"Abc", 1, 70.00};

    printf("Before: %s %d %.2f\n", S.name, S.roll, S.marks);

    updateStudent(&S, "Xyz", 2, 82.50);

    printf("After: %s %d %.2f\n", S.name, S.roll, S.marks);

    return 0;
}
