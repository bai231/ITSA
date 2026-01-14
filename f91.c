#include <stdio.h>

int f91(int n){
    if(n >= 101) return n -10;
    else return f91(f91(n+ 11));
}

int main(){
    int k;
    scanf("%d", &k);

    int input[k];
    for(int i = 0; i < k; i++){
        scanf("%d", &(input[i]));
    }

    for(int i = 0; i < k; i++){
        printf("%d\n", f91(input[i]));
    }

    return 0;
}