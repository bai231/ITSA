#include <stdio.h>
int main(){
    int arr[6];
    long long sum = 0;

    for(int i = 0; i < 6; i++){
        scanf("%d", &(arr[i]));
    }

    for(int i = 0; i < 6; i++){
        sum += (arr[i] * arr[i] * arr[i]);
    }

    printf("%d\n", sum);
    
    return 0;
}