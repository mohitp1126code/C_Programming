/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

// Function declarations
void add(int no1, int no2);
void sub(int no1, int no2);
void mul(int no1, int no2);
void divi(int no1, int no2);
void mod(int no1, int no2);

void add(int no1, int no2) {
    int result = no1 + no2;
    printf("Addition = %d\n", result);
}

void sub(int no1, int no2) {
    int result = no1 - no2;
    printf("Subtraction = %d\n", result);
}

void mul(int no1, int no2) {
    int result = no1 * no2;
    printf("Multiplication = %d\n", result);
}

void divi(int no1, int no2) {
    // Zero se divide nahi kar sakte
    if (no2 == 0) {
        puts("Error: Zero se divide nahi kar sakte.");
        return;
    }

    // Integer division: decimal part nahi aayega
    int result = no1 / no2;
    printf("Division = %d\n", result);
}

void mod(int no1, int no2) {
    // Modulus mein bhi divisor zero nahi ho sakta
    if (no2 == 0) {
        puts("Error: Zero se modulus nahi kar sakte.");
        return;
    }

    int result = no1 % no2;
    printf("Modulus = %d\n", result);
}

int main(void) {
    puts("======================================");
    puts("Welcome to My Calculator Project!");
    puts("--------------------------------------");
    puts("Calculator Operations:");
    puts("Add (+), Sub (-), Mul (*), Div (/), Mod (%)");
    puts("");
    puts("1. Addition");
    puts("2. Subtraction");
    puts("3. Multiplication");
    puts("4. Division");
    puts("5. Modulus");
    puts("6. Exit");

    int no1, no2;
    int choice;

    // User se operation choice lena
    printf("\nEnter choice (1-6): ");
    if (scanf("%d", &choice) != 1) {
        puts("Invalid input. Please enter a number.");
        return 1;
    }
    
    if(choice == 6){
        puts("Thanks using my calculator Project : ");
        return 0;
    }
    // User se pehli value lena
    printf("Enter first value: ");
    if (scanf("%d", &no1) != 1) {
        puts("Invalid input. Please enter an integer.");
        return 1;
    }

    // User se doosri value lena
    printf("Enter second value: ");
    if (scanf("%d", &no2) != 1) {
        puts("Invalid input. Please enter an integer.");
        return 1;
    }

    // Choice ke mutabiq function call karna
    switch (choice) {
        case 1:
            add(no1, no2);
            break;
        case 2:
            sub(no1, no2);
            break;
        case 3:
            mul(no1, no2);
            break;
        case 4:
            divi(no1, no2);
            break;
        case 5:
            mod(no1, no2);
            break;
        default:
            puts("Invalid choice. Please select a number from 1 to 5.");
    }

    return 0;
}
