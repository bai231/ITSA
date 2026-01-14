#include <stdio.h>
int main(){
    int w, h;
    scanf("%d %d", &w, &h);
    double h_m = h / 100.0;
    printf("%.2lf\n", w / h_m / h_m);
    return 0;
}