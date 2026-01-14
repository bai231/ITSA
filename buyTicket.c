#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);

    int ten = n / 10;
    int five = n % 10 / 5;
    int one = n % 5;

    printf("NT10=%d\n", ten);
    printf("NT5=%d\n", five);
    printf("NT1=%d\n", one);

}