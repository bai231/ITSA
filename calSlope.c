#include <stdio.h>
int main(){
    int x1, y1;
    int x2, y2;
    scanf("%d %d", &x1, &y1);
    scanf("%d %d", &x2, &y2);

    int slope = (y2 - y1) / (x2 - x1);
    printf("%d", slope);
    return 0;
}