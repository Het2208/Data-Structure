#include <stdio.h>

int main() {
    int n, i, j,count=0;
    printf("Enter a Size of array:");
    scanf("%d", &n);
    int arr[n];

    printf("Enter element of array:");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicates: ");
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                count++;
                break; 
            }
        }
    }

    if(count == 0){
      printf("No Duplicate found");
    }
    
  return 0;
}
