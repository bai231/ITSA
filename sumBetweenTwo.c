#include <stdio.h>
int main(){
    int a, b;
    scanf("%d %d", &a, &b);

    //如果前一數比較大 => 互換
    if(a > b){
        int temp;
        temp = a;
        a = b;
        b = temp;
    }

    int sum = 0;
    for(int i = a; i <= b; i++){
        sum += i;
    }

    printf("%d\n", sum);

    return 0;
}