#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    // Input number
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Check prime
    if (num <= 1) {
        isPrime = 0;
    } else {
        for (i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    // Display result
    if (isPrime)
        printf("%d is a Prime Number.\n", num);
    else
        printf("%d is NOT a Prime Number.\n", num);

    return 0;
}