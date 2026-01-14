#include <stdio.h>

int main(){
    int input_num;
    scanf("%d", &input_num);

    switch (input_num){
        case 1:
            printf("Person\n");
            break;
        case 2:
            printf("Fairy\n");
            break;
        default:
            printf("Dwarf\n");
            break;
    }


    return 0;
}