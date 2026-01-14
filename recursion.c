#include <stdio.h>
#include <math.h>

int func(int k){
    if(k == 0 || k == 1) return k + 1;
    else return func(k  - 1) + func(floor(k / 2.0));
}

int main(){
    int k;
    scanf("%d", &k);

    //遞迴
    int ans = 0;
    ans = func(k);

    printf("%d\n", ans);

    return 0;
}