#include <stdio.h>
int main(){
    int i;
    scanf("%d", &i);

    int result;
    if(i > 31) printf("Value of more than 31\n");
    else{
        result = (1 << i);
        printf("%d\n", result);
    }

    return 0;
}