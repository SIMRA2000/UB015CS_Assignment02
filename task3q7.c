#include <stdio.h>

int main() {
    int num, reverse = 0, remainder;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Reverse number using loop
    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    // Display reversed number
    printf("Reversed Number = %d\n", reverse);

    return 0;
}