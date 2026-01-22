#include <stdio.h>
#include <stdbool.h>

void quicksort(int arr[],int n,int lb,int ub){
    bool flag = true;

    if(lb < ub){
        int i = lb;
        int j = ub +1;
        int key = arr[lb];
        while(flag == true){
            i++;
            while(arr[i]<key){
                i++;
            }
            j--;
            while(arr[j]>key){
                j--;
            }
            if(i<j){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
            else{
                flag = false;
            }
        }
        int temp = arr[lb];
        arr[lb] = arr[j];
        arr[j] = temp;

        quicksort(arr,n,lb,j-1);
        quicksort(arr,n,j+1,ub);
    }
}

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int lb = 0;
    int ub = n-1;
    quicksort(arr,n,lb,ub);  
    
    printf("Sorted array : ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0; 
}
