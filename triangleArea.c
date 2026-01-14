#include <stdio.h>
int main(){
    int l, h;
    scanf("%d%d", &l, &h);
    double area;
    area = (l * h) / 2.0;
    printf("Triangle area:%.1lf", area);   
    return 0;
}