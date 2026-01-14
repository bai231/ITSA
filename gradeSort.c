#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){
    int a_grade = *(int*)a;
    int b_grade = *(int*)b;

    if(a_grade > b_grade) return 1;
    else if(a_grade < b_grade) return -1;
    else return 0;
}

int main(){
    int n;
    scanf("%d", &n);

    int grade[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &(grade[i]));
    }

    //將成績由小到大排序
    qsort(grade, n, sizeof(int), cmp);

    //依序輸出
    for(int i = 0; i < n; i++){
        printf("%d\n", grade[i]);
    }

    return 0;
}