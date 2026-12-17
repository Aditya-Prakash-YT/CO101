//Aditya Prakash Singh


//Binary to decimal
#include <stdio.h>

int main() {
    long long binary;
    int decimal = 0;
    int base = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    while (binary > 0) {
        int digit = binary % 10;

        decimal += digit * base;

        base *= 2;
        binary /= 10;
    }

    printf("Decimal = %d\n", decimal);

    return 0;
}