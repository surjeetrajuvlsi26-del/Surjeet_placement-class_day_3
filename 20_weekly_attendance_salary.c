#include <stdio.h>

int main() {
    float daily_wage, weekly_salary, total_salary = 0;
    int status, present_days;

    printf("Daily wage: ");
    scanf("%f", &daily_wage);

    for (int week = 1; week <= 4; week++) {
        present_days = 0;
        printf("Week %d: ", week);
        for (int day = 1; day <= 5; day++) {
            scanf("%d", &status);
            if (status == 1) {
                present_days++;
            }
        }
        weekly_salary = present_days * daily_wage;
        printf("Week %d Present Days = %d\n", week, present_days);
        printf("Week %d Salary = %.2f\n", week, weekly_salary);
        total_salary += weekly_salary;
    }

    printf("Total Salary for Four Weeks = %.2f\n", total_salary);
    return 0;
}
