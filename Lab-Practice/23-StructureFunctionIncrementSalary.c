#include<stdio.h>
#include<string.h>

struct Employee{
    int id;
    char name[20];
    float salary;
    int per;
};

void incrementsalary(struct Employee *e, int per){
    e->salary += e->salary * (per/100.0);
}

int main(){
    struct Employee e;
    scanf("%d",&e.id);
    scanf(" %[^\n]",e.name);
    scanf("%f",&e.salary);
    scanf("%d",&e.per);

    printf("Before Increment : %d %s %.2f\n",e.id,e.name,e.salary);

    incrementsalary(&e,e.per);

    printf("After Increment : %d %s %.2f",e.id,e.name,e.salary);
    return 0;
}