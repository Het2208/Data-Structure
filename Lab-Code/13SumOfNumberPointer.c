#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];           
    int *ptr = arr;       

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);  
        sum += *(ptr + i);   
    }

    printf("Sum = %d\n", sum);

    return 0;
}
