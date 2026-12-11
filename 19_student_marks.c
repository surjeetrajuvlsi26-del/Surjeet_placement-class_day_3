#include <stdio.h>

int main() {
    int students, subjects;
    float mark, student_total, grand_total = 0;

    printf("Number of students: ");
    scanf("%d", &students);
    printf("Number of subjects: ");
    scanf("%d", &subjects);

    for (int i = 1; i <= students; i++) {
        student_total = 0;
        printf("Student %d:\n", i);
        for (int j = 1; j <= subjects; j++) {
            scanf("%f", &mark);
            student_total += mark;
        }
        printf("Total = %.2f\n", student_total);
        printf("Average = %.2f\n", student_total / subjects);
        grand_total += student_total;
    }

    printf("Grand Total = %.2f\n", grand_total);
    return 0;
}
