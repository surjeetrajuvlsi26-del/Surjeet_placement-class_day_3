#include <stdio.h>

int main() {
    int n, is_prime;
    printf("Enter N: ");
    scanf("%d", &n);

    for (int num = 2; num <= n; num++) {
        is_prime = 1;
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}
