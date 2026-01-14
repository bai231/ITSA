#include <stdio.h>
#include <math.h>

int main(){
    double my_speed = 1;
    double friend_speed = 30 * 2.54 / 100;
    int dis;
    scanf("%d", &dis);

    double ans;
    ans = dis / (my_speed - friend_speed);
    int ans_int = (int)(ceil(ans));
    printf("%d\n", ans_int);

}