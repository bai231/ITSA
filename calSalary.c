#include <stdio.h>
int main(){
    int hours, hours_salary;
    scanf("%d %d", &hours, &hours_salary);

    double total_salary;
    if(hours <= 60) total_salary = hours * hours_salary;
    else if(60 < hours && hours <= 120) total_salary = 60 * hours_salary + (hours - 60) * hours_salary * 1.33;
    else total_salary = 60 * hours_salary + 60 * hours_salary * 1.33 +(hours - 120) * hours_salary * 1.66;

    printf("%.1lf\n", total_salary);
    return 0;
}