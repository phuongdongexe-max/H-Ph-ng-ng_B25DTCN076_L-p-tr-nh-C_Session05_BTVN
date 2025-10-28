#include <stdio.h>
int main() {
    float salary_coefficient;
    int number_wd, overtime;
    int position;  
    long long salary; 
    long long allowance = 0;
    long long bonus = 0;
    printf("Scan salary cofficient: ");
    scanf("%f", &salary_coefficient);
    printf("Scan number of working days: ");
    scanf("%d", &number_wd);
    printf("Position: (1: Employee, 2: Team leader, 3: Manager): ");
    scanf("%d", &position);
    switch (position) {
        case 1:
            allowance = 500000;
            printf("Position: Employee\n");
            break;
        case 2:
            allowance = 1000000;
            printf("Position: Team leader\n");
            break;
        case 3:
            allowance = 2000000;
            printf("Position: Manager\n");
            break;
        default:
            allowance = 0;
            printf("Error (%d). Allowance = 0.\n", position);
            break;
    }
    if (number_wd > 26) {
        int overtime = number_wd - 26;
        bonus = (long long)overtime * 200000; 
    } else {
        bonus = 0;
    }
    salary = (number_wd * 160000.0 * salary_coefficient)+ allowance + bonus;
    printf("Salary: %lld VND\n", salary);
    return 0;
}
