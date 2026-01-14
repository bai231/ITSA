#include <stdio.h>
int main(){
    int sec;
    scanf("%d", &sec);

    int seconds = sec % 60;
    int min = sec / 60 % 60;
    int hour = sec / 60 / 60 % 24;
    int days = sec / 60 / 60 / 24;

    printf("%d days\n%d hours\n%d minutes\n%d seconds\n", days, hour, min, seconds);
    return 0;
}