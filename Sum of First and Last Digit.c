#include <stdio.h>

int main() {
    int num, last, first;
    printf("Enter any number: ");
    scanf("%d", &num);
    last = num % 10;
    while (num >= 10) {
        num /= 10;
    }
    first = num;
    printf("The sum of the first and the last digit: %d", first + last);
    return 0;
}

// input: 384

// output: The sum of the first and the last digit: 7