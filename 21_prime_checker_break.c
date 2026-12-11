#include <stdio.h>

int main() {
    int num, is_prime = 1;
    printf("Enter number: ");
    scanf("%d", &num);

    if (num <= 1) {
        is_prime = 0;
    } else {
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime)
        printf("Prime Number\n");
    else
        printf("Not a Prime Number\n");

    return 0;
}
