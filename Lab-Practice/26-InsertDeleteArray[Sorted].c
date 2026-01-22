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
    
    int ins;
    printf("Enter a element to insert : ");
    scanf("%d",&ins);
    
    arr[n]=ins;
    n++;
    
    printf("Element After Insertion : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    int del;
    printf("\n\nEnter element to delete : ");
    scanf("%d",&del);
    
    for (int i = 0; i < n; i++) {
    if (arr[i] == del) {
        for (int j = i; j < n - 1; j++) {
            arr[j] = arr[j + 1];  
        }
        n--;  
        i--;  
    }
    }
    
    printf("Element After Deletion : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){  //for desc arr[j]<arr[j+1];
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    
    
    printf("\n\nElement After Sorting : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}