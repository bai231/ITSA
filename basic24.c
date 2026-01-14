#include <stdio.h>
int main(){

    long double r; //每期利率
    long long n; //期數
    long long p; //每期投入金額
    long double result = 0;

    //輸入
    scanf("%Lf", &r);
    scanf("%lld", &n);
    scanf("%lld", &p);

    //計算本利和
    for(long long i = 0; i < n; i++){
        result = result + p;
        result = result * (1.0 + r);    
    }

    //輸出
    printf("%lld", (long long)(result));

    return 0;
}