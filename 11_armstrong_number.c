#include <stdio.h>

int main() {
    int num, original, digit, sum = 0;
    printf("Enter number: ");
    scanf("%d", &num);

    original = num;
    while (num > 0) {
        digit = num % 10;
        sum += digit * digit * digit;
        num /= 10;
    }

    if (original == sum)
        printf("Armstrong Number\n");
    else
        printf("Not an Armstrong Number\n");

    return 0;
}
