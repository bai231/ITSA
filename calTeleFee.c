#include <stdio.h>

int main(){

    //輸入分鐘數
    int min;
    scanf("%d", &min);

    //判斷費用
    double fee = 0;
    if(min <= 800){
        fee = 0.9 * min;
    }
    else if(800 < min && min < 1500){
        fee = 0.9 * 0.9 * min;
    }
    else fee = 0.79 * 0.9 *min;

    printf("%.1lf\n", fee);

    return 0;
}