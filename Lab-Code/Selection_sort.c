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

    for(int i=0 ; i<n-1 ; i++){
        int mid_index = i;
        for(int j=i+1 ; j<n ; j++){
            if(arr[j]<arr[mid_index]){
                mid_index = j;
            }
        }
        if(mid_index != i){
                int temp = arr[i];
                arr[i]  = arr[mid_index];
                arr[mid_index] = temp;
        }
    }

    printf("Sorted array : ");
    for(int i=0 ; i<n ; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}