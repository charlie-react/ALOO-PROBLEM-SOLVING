#include <stdio.h>

int main() {
    int number, reversed = 0, remainder, original_number;

    printf("Enter a number: ");
    scanf("%d", &number);

    original_number= number; 

    // Reverse the number
    while (number != 0) {
        remainder = number % 10;
        reversed = reversed * 10 + remainder;
        number = number / 10;
    }

    if (original_number == reversed) {
        printf("The digit %d is a palindrome.\n", original_number);
    } else {
        printf("The digit %d is NOT a palindrome.\n", original_number);
    }

    return 0;
}