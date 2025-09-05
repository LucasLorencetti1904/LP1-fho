#include <stdio.h>
#include <stdbool.h>

// Fizz Buzz

int main() {
    int number;
    bool isMultipleOf3;
    bool isMultipleOf5;

    printf("Input number: ");
    scanf("%d", &number);

    isMultipleOf3 = (number % 3) == 0;
    isMultipleOf5 = (number % 5) == 0;

    if (isMultipleOf3 && isMultipleOf5) {
        printf("FizzBuzz\n");
    }

    else if (isMultipleOf3) {
        printf("Fizz\n");
    }

    else if (isMultipleOf5) {
        printf("Buzz\n");
    }

    else {
        printf("Nothing");
    }

    return 0;
}