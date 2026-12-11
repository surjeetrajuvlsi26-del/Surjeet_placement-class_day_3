#include <stdio.h>

int main() {
    int num, original, rev = 0, digit;
    printf("Enter number: ");
    scanf("%d", &num);

    original = num;
    while (num > 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }

    if (original == rev)
        printf("Palindrome Number\n");
    else
        printf("Not a Palindrome Number\n");

    return 0;
}
