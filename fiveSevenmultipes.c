#include <stdio.h>
int main(){
    int N;
    scanf("%d", &N);

    for(int i =  35; i <= (N / 35) * 35; i = i + 35){
        printf("%d ", i);
    }

    return 0;
}