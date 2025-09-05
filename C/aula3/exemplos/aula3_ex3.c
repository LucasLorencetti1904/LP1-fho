#include <stdio.h>
#include <stdbool.h>

// Switch/Case

void printDayOfWeek(int dayNumber) {
    switch (dayNumber) {
        case 1:
            printf("Sun");
            break;
        case 2:
            printf("Mon");
            break;
        case 3:
            printf("Tue");
            break;
        case 4:
            printf("Wed");
            break;
        case 5:
            printf("Thu");
            break;
        case 6:
            printf("Fri");
            break;
        case 7:
            printf("Sat");
            break;
        default:
            printf("Invalid");
    }
}

int main() {
    int dayNumber;

    printf("Input day number: ");
    scanf("%d", &dayNumber);

    printDayOfWeek(dayNumber);

    return 0;
}