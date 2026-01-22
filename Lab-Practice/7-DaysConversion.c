#include <stdio.h>

int main() {
    int n;
    int year,week,day;
    printf("Enter seconds to convert into Year-Week-Day ::");
    scanf("%d",&n);

    year = n/365;
    week = (n%365)/7;
    day = (n%365)%7;

    printf("%d Year -- %d week -- %d day",year,week,day);

    return 0;
}