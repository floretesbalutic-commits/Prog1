
#include <stdio.h>

int main() {
    char choice;
    float baggage, fare, fee, total;
    int allowance;

    printf("Enter travel class (E or B): ");
    scanf(" %c", &choice);

    if (choice == 'E' || choice == 'e') {
        fare = 2500;
        allowance = 20;
    }
    else if (choice == 'B' || choice == 'b') {
        fare = 6500;
        allowance = 40;
    }
    else {
        printf("Invalid travel class!");
        return 0;
    }

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggage);

    if (baggage > allowance) {
        fee = (baggage - allowance) * 150;
    }
    else {
        fee = 0;
    }

    total = fare + fee;

    printf("\n----- BOARDING SUMMARY -----\n");

    if (choice == 'E' || choice == 'e') {
        printf("Travel Class: Economy\n");
    }
    else {
        printf("Travel Class: Business\n");
    }

    printf("Base Fare: PHP %.2f\n", fare);
    printf("Baggage Weight: %.1f kg\n", baggage);
    printf("Baggage Allowance: %d kg\n", allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", fee);
    printf("Total Fare: PHP %.2f\n", total);

    printf("----------------------------");

    return 0;
}
