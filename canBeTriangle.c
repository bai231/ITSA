#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a, const void *b){
    int a_edge = *(int *)a;
    int b_edge = *(int *)b;
    
    return a_edge - b_edge;
}

int main(){
    int edge[3];
    for(int i = 0; i < 3; i++){
        scanf("%d", &edge[i]);
    }

    //由小到大排列
    qsort(edge, 3, sizeof(int), cmp);

    if(edge[0] + edge[1] > edge[2]) printf("fit\n");
    else printf("unfit\n");

    return 0;
}