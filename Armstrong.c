#include <stdio.h>
int main(){
    int input;
    scanf("%d", &input);

    int hundred = input / 100;
    int ten = input / 10 - hundred * 10;
    int one = input - 100 * hundred - 10 * ten ;

    int hundred_cube = hundred * hundred * hundred;
    int ten_cube = ten * ten * ten;
    int one_cube = one * one * one;

    //判定是否為阿姆斯壯數
    if(input == (hundred_cube + ten_cube + one_cube)) printf("Yes\n");
    else printf("No\n");

    return 0;
}