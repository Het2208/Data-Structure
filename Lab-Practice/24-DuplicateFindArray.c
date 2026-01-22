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
    
    int count=0;
    
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n-1;j++){
            if(arr[i]==arr[j]){
                printf("%d  ",arr[i]);
                count++;
                break;
            }
        }
    }
    if(count==0) printf("No duplicate found!");
    
    return 0;
}