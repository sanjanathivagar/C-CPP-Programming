
#include <stdio.h>

int main() {
    int number = 17;
    int isPrime = 1;

    if (number <= 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i <= number / i; i++) {
            if (number % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d is Prime\n", number);
    } else {
        printf("%d is Not Prime\n", number);
    }

    return 0;
}
