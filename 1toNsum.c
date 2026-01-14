#include <stdio.h>
int main(){
    int N;
    scanf("%d", &N);

    int sum = 0;
    for(int i = 1; i <= N; i++){
        if(i == N) printf("%d = ", i);
        else printf("%d + ", i);
        sum += i;
    }
    printf("%d", sum);
    return 0;
}