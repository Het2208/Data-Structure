#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

void incrementSalary(struct Employee *emp, float percentage) {
    emp->salary += emp->salary * (percentage / 100.0);
}

int main() {
    struct Employee e;
    float percentage;

    scanf("%d", &e.id);
    scanf("%s", e.name);
    scanf("%f", &e.salary);
    scanf("%f", &percentage);

    printf("Before: %d %s %.2f\n", e.id, e.name, e.salary);

    incrementSalary(&e, percentage);

    printf("After: %d %s %.2f\n", e.id, e.name, e.salary);

    return 0;
}
