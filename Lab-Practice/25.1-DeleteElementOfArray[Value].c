#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n]; 
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int del, count = 0;
    printf("Enter value to delete: ");
    scanf("%d", &del);

    for (int i = 0; i < n; i++) {
        if (arr[i] == del) {
            for (int j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;       
            i--;
            count++;   
        }
    }

    if (count == 0) {
        printf("Element not found!\n");
    } else {
        printf("Array after deleting %d occurrence:\n", count);
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
