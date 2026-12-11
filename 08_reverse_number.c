#include <stdio.h>

int main() {
    int num, rev = 0, digit;
    printf("Enter number: ");
    scanf("%d", &num);

    while (num != 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }

    printf("Reverse = %d\n", rev);
    return 0;
}
