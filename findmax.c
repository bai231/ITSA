#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a, const void *b){
    int a_num = *(int *)a;
    int b_num = *(int *)b;

    return b_num - a_num;
}

int main(){
    int num[3];
    for(int i = 0; i < 3; i++){
        scanf("%d", &(num[i]));
    }

    //由大到小排列
    qsort(num, 3, sizeof(int), cmp);

    //輸出最大值
    printf("%d\n", num[0]);

    return 0;
}