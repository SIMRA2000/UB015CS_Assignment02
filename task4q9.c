#include <stdio.h>

// Function to check palindrome
int isPalindrome(int n) {
    int original, reverse = 0, remainder;

    original = n;

    while (n != 0) {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n = n / 10;
    }

    if (original == reverse)
        return 1;
    else
        return 0;
}

int main() {
    int number;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Function call and result
    if (isPalindrome(number))
        printf("%d is a Palindrome Number.\n", number);
    else
        printf("%d is NOT a Palindrome Number.\n", number);

    return 0;
}