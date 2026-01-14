#include <stdio.h>
int main(){
    double c;
    scanf("%lf", &c);

    double f = c * 9.0 / 5.0 + 32;
    printf("%.1lf\n", f);

}