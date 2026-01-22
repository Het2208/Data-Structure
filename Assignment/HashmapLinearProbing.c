#include<stdio.h>

int n = 10;


struct Pair{
    int key;
    int index;
};

struct Pair hmap[10];

void init(){
    for(int i=0 ; i<n ; i++){
        hmap[i].index = -1;
    }
}

int f(int key){
    return key%n;
}

void add(int key, int index){
    int hashIndex = f(key);

    if(hmap[hashIndex].index == -1){
        hmap[hashIndex].key = key;
        hmap[hashIndex].index = index;
        return;
    }
    else if(hmap[hashIndex].key == key){
        printf("Key is already stored!!");
        return;
    }
    else{
        for(int probe=1 ; probe<=n ; probe++){
            int i = (probe+hashIndex)%n;
            if(hmap[i].index == -1){
                hmap[i].key = key;
                hmap[i].index = index;
                return;
            }
            else if(hmap[i].key == key){
                 printf("Key is already stored!!");
                 return;
            }
        }
        printf("HashMap is full, cannot add key %d\n", key);
    }
}

int search(int key){
    int hashIndex = f(key);

    if(hmap[hashIndex].key == key){
        return hmap[hashIndex].index;
    }
    else{
        for(int probe=1 ; probe<=n ; probe++){
            int i = (probe+hashIndex)%n;
            if(hmap[i].key == key){
                return hmap[i].index;
            }
        }
        return -1;
    }
}

void display(){
    printf("\nKey\tIndex\n");
    for(int i=0 ; i<n ; i++){
       printf("%d\t%d\n",hmap[i].key, hmap[i].index);
    }
}

int main(){
    init();
    add(101,70);
    add(111,75);
    add(102,80);
    add(122,85);
    add(103,90);
    add(114,95);
    add(104,100);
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
