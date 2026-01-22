#include <stdio.h>

int main() {
    int n;
    int second,minute,hour;
    printf("Enter seconds to convert into HH:MM:SS ::");
    scanf("%d",&n);

    hour = n/3600;
    minute = (n%3600)/60;
    second = n%60;

    printf("%.2d:%.2d:%.2d",hour,minute,second);

    return 0;
}