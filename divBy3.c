#include <stdio.h>
int main(){
    int N;
    scanf("%d", &N);

    int sum = 0;
    for(int i = 3; i <= 3 * (N / 3); i = i + 3){
        sum = sum + i;
    }   
    printf("%d\n", sum); 

    return 0;
}