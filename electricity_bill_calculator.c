#include <stdio.h>

// Function to calculate energy charge
float calculateEnergyCharge(int units) {
    float charge = 0;

    if (units <= 100) {
        charge = units * 1.5;
    }
    else if (units <= 200) {
        charge = (100 * 1.5) + (units - 100) * 2.5;
    }
    else if (units <= 300) {
        charge = (100 * 1.5) + (100 * 2.5) + (units - 200) * 4.0;
    }
    else {
        charge = (100 * 1.5) + (100 * 2.5) + (100 * 4.0) + (units - 300) * 6.0;
    }

    return charge;
}

// Function to display slab rates
void displaySlabs() {
    printf("\n--- Electricity Slab Rates ---\n");
    printf("0 - 100 units   : ₹1.5/unit\n");
    printf("101 - 200 units : ₹2.5/unit\n");
    printf("201 - 300 units : ₹4.0/unit\n");
    printf("Above 300 units : ₹6.0/unit\n");
}

int main() {
    char name[30];
    int meterNo, units, choice;
    float energyCharge, fixedCharge = 50, totalBill;

    do {
        printf("\n===== ELECTRICITY BILL SYSTEM =====\n");
        printf("1. Calculate Bill\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            displaySlabs();

            printf("\nEnter Customer Name: ");
            scanf("%s", name);

            printf("Enter Meter Number: ");
            scanf("%d", &meterNo);

            printf("Enter Units Consumed: ");
            scanf("%d", &units);

            if (units < 0) {
                printf("Invalid units! Units cannot be negative.\n");
                continue;
            }

            energyCharge = calculateEnergyCharge(units);
            totalBill = energyCharge + fixedCharge;

            printf("\n------ ELECTRICITY BILL ------\n");
            printf("Customer Name  : %s\n", name);
            printf("Meter Number   : %d\n", meterNo);
            printf("Units Consumed : %d\n", units);
            printf("Energy Charge  : ₹%.2f\n", energyCharge);
            printf("Fixed Charge   : ₹%.2f\n", fixedCharge);
            printf("------------------------------\n");
            printf("Total Bill     : ₹%.2f\n", totalBill);
        }
        else if (choice == 2) {
            printf("Thank you! Exiting system.\n");
        }
        else {
            printf("Invalid choice! Try again.\n");
        }

    } while (choice != 2);

    return 0;
}
