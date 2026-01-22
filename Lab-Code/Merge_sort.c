#include <stdio.h>
int n=7;
int arra[] = {56,21,74,11,6,24,93};


void merge(int low, int mid, int high){
    int h, i, j, k;
    int arrb[n];
    h = low;
    i = low;
    j = mid + 1;
 
    while(h <= mid && j <= high){
        if(arra[h] <= arra[j]){
            arrb[i] = arra[h];
            h++;
        }
        else{
            arrb[i] = arra[j];
            j++;
        }
        i++;
    }
    
    while(h <= mid){
        arrb[i] = arra[h];
        h++;
        i++;
    }
    
    while(j <= high){
        arrb[i] = arra[j];
        j++;
        i++;
    }
    
    for(k = low; k <= high; k++){
        arra[k] = arrb[k];
    }
}

void mergesort(int low,int high){
    if(low<high){
        int mid = (high+low)/2;
        mergesort(low,mid);
        mergesort(mid+1,high);
        merge(low,mid,high);

    }
}

int main() {
    
    int low = 0;
    int high = n-1;

    mergesort(low,high);

      printf("Sorted array : ");
        for (int i = 0; i < n; i++) {
            printf("%d ", arra[i]);
        }

    return 0;
}
