#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){
    int a_num = *(int*)a;
    int b_num = *(int*)b;

    if(a_num > b_num) return -1;
    else if(a_num < b_num) return 1;
    else return 0;
}

int main(){

    int num[3];
    scanf("%d %d %d", &num[0], &num[1], &num[2]);

    //將數字由大到小排列
    qsort(num, 3, sizeof(int), cmp);

    printf("%d>%d>%d\n", num[0], num[1], num[2]);
}