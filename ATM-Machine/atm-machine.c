/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

/* Available notes in the ATM */
int notes2000 = 1000;
int notes500  = 1000;
int notes200  = 1000;
int notes100  = 1000;

int main(void) {
    int amount;
    int remaining;
    int give2000, give500, give200, give100;

    printf("====================================\n");
    printf("       Welcome to ATM Machine\n");
    printf("====================================\n");

    printf("Enter withdrawal amount (Rs): ");

    if (scanf("%d", &amount) != 1 || amount <= 0) {
        printf("Error: Please enter a valid positive amount.\n");
        return 1;
    }

    /* Check whether the amount can be dispensed using available notes */
    long long int availableMoney =
        notes2000 * 2000 +
        notes500  * 500  +
        notes200  * 200  +
        notes100  * 100;

    if (amount > availableMoney) {
        printf("Error: Requested amount is more than the money available in the ATM.\n");
        return 1;
    }

    if (amount % 100 != 0) {
        printf("Error: Please enter an amount in multiples of Rs 100.\n");
        return 1;
    }

    /* Calculate notes, using larger notes first */
    remaining = amount;

    give2000 = remaining / 2000;
    if (give2000 > notes2000) {
        give2000 = notes2000;
    }
    remaining -= give2000 * 2000;

    give500 = remaining / 500;
    if (give500 > notes500) {
        give500 = notes500;
    }
    remaining -= give500 * 500;

    give200 = remaining / 200;
    if (give200 > notes200) {
        give200 = notes200;
    }
    remaining -= give200 * 200;

    give100 = remaining / 100;
    if (give100 > notes100) {
        give100 = notes100;
    }
    remaining -= give100 * 100;

    /* If remaining is not zero, the ATM cannot make this amount */
    if (remaining != 0) {
        printf("Error: ATM does not have the right notes for this amount.\n");
        printf("Please try another amount.\n");
        return 1;
    }

    /* Update available note counts after successful withdrawal */
    notes2000 -= give2000;
    notes500  -= give500;
    notes200  -= give200;
    notes100  -= give100;

    printf("\nWithdrawal successful!\n");
    printf("Please collect your cash:\n");
    printf("Rs 2000 notes: %d\n", give2000);
    printf("Rs 500 notes : %d\n", give500);
    printf("Rs 200 notes : %d\n", give200);
    printf("Rs 100 notes : %d\n", give100);
    printf("Total amount : Rs %d\n", amount);

    return 0;
}
