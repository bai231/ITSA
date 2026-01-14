#include <stdio.h>
int main(){
    int dis;
    scanf("%d", &dis);

    double km = dis * 1.6;
    printf("%.1lf\n", km);
    return 0;
}