#include <stdio.h>

int main() {
    float daily_wage, weekly_salary, total_salary = 0;
    printf("Enter daily wage: ");
    scanf("%f", &daily_wage);

    for (int week = 1; week <= 4; week++) {
        weekly_salary = 0;
        for (int day = 1; day <= 5; day++) {
            weekly_salary += daily_wage;
        }
        printf("Week %d Salary = %.2f\n", week, weekly_salary);
        total_salary += weekly_salary;
    }

    printf("Total Salary = %.2f\n", total_salary);
    return 0;
}
