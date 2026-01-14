#include <stdio.h>

int main(){

    char gender;
    scanf("%c", &gender);

    if(gender == 'E'){
        printf("ByeBye\n");
    }
    else if(gender == 'M'){
        printf("Male\n");
    }
    else if(gender == 'F'){
        printf("Female\n");
    }

    return 0;
}