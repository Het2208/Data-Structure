#include<stdio.h>

int n = 10;
int hset[10];

void init(){
    for(int i=0 ; i<n ; i++){
        hset[i] = -1;
    }
}

int f(int key){
    return key%n;
}

void add(int key){
    int index = f(key);

    if(hset[index] == -1){
        hset[index] = key;
        return;
    }
    else if(hset[index] == key){
        printf("Key is already stored!!");
        return;
    }
    else{
        for(int probe=1 ; probe<=n ; probe++){
            int i = (probe+1)%n;
            if(hset[i] == -1){
                hset[i] = key;
                return;
            }
            else if(hset[i] == key){
                 printf("Key is already stored!!");
                 return;
            }
        }
        printf("HashSet is full, cannot add key %d\n", key);
    }
}

int search(int key){
    int index = f(key);

    if(hset[index] == key){
        return index;
    }
    else{
        for(int probe=1 ; probe<=n ; probe++){
            int i = (probe+index)%n;
            if(hset[i] == key){
                return i;
            }
        }
        return -1;
    }
}

void display(){
    for(int i=0 ; i<n ; i++){
        printf("%d ",hset[i]);
    }
}

int main(){
    init();
    add(10);
    add(20);
    add(30);
    add(22);
    add(32);
    display();
    int key;
    printf("\nEnter key to search: ");
    scanf("%d",&key);
    int res = search(key);
    if(res != -1){
        printf("\nKey %d found at index %d\n", key, res);
    }
    else{
        printf("\nKey %d not found in the hash set\n", key);
    }
    return 0;
}