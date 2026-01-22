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

    int last = n-1;
    for(int i=0 ; i<n-1 ; i++){
        int exchs = 0;
        for(int j=0 ; j<last ; j++) {
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                exchs++;
            }
        }
        if(exchs == 0){
            printf("array is already sorted");
            return 0;
        }
        else{
            last--;
        }
    }

    printf("Sorted array :");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}