#include <stdio.h>
int main(){
    int hour1, min1;
    int hour2, min2;
    scanf("%d %d", &hour1, &min1);
    scanf("%d %d", &hour2, &min2);

    int min_d = 60 * (hour2 - 1 - hour1) + (min2 + 60 - min1);

    int cost;
    if(min_d <= 120) cost = min_d / 30  * 30;
    else if(120 < min_d && min_d < 240) cost = 120 + (min_d - 120) / 30 * 40;
    else cost =  280 + (min_d - 240) / 30 * 60;

    printf("%d\n", cost);

}