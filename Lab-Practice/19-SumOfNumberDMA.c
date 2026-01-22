#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter a size of array:");
    scanf("%d",&n);

    int *arr=(int *)calloc(n,sizeof(int));

    printf("Enter a elemrnt:\n");
    for(int i=0;i<n;i++){
        scanf("%d",& *(arr + i));
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum + *(arr+i);
    }
    printf("Sum = %d",sum);
    return 0;
}