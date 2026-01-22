#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;


    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);  
    }

    printf("You entered:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i)); 
    }

    return 0;
}
