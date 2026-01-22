#include<stdio.h>

int main() {
    int n, i;
    printf("Enter the length of array:\n");
    scanf("%d", &n);
  
    int arr[n];
    printf("Enter elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
  
    int min = arr[0], max = arr[0];
    int min_position = 1, max_position = 1;  // 1-based indexing

    for(i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
            min_position = i + 1; // position is index + 1
        }
        if(arr[i] > max) {
            max = arr[i];
            max_position = i + 1;
        }
    }

    printf("Smallest element is %d at position %d\n", min, min_position);
    printf("Largest element is %d at position %d\n", max, max_position);
    return 0;
}
