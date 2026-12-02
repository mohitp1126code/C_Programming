/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/



#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to check the winner
int checkWinner(int userChoice, int computerChoice)
{
    // 0 = Stone, 1 = Paper, 2 = Scissors

    if (userChoice == computerChoice)
    {
        return 0;  // Draw
    }

    if ((userChoice == 0 && computerChoice == 2) ||
        (userChoice == 1 && computerChoice == 0) ||
        (userChoice == 2 && computerChoice == 1))
    {
        return 1;  // User wins
    }

    return -1;  // Computer wins
}

int main()
{
    int userChoice, computerChoice, result;

    // Initialize random number generator
    srand(time(NULL));

    // Display game menu
    printf("\n===== STONE PAPER SCISSORS GAME =====\n");

    printf("\n1. Stone");
    printf("\n2. Paper");
    printf("\n3. Scissors");

    // Take user input
    printf("\n\nEnter your choice (1-3): ");
    
    if (scanf("%d", &userChoice) != 1)
    {
        printf("\nInvalid input! Please enter a number.\n");
        return 1;
    }

    // Validate user choice
    if (userChoice < 1 || userChoice > 3)
    {
        printf("\nInvalid choice! Please select between 1 and 3.\n");
        return 1;
    }

    // Generate computer choice (1 to 3)
    computerChoice = rand() % 3 + 1;

    // Convert choices to 0, 1, 2 for checking
    result = checkWinner(userChoice - 1, computerChoice - 1);

    // Display user choice
    printf("\nYou choose: ");

    if (userChoice == 1)
        printf("Stone");
    else if (userChoice == 2)
        printf("Paper");
    else
        printf("Scissors");

    // Display computer choice
    printf("\nComputer choose: ");

    if (computerChoice == 1)
        printf("Stone");
    else if (computerChoice == 2)
        printf("Paper");
    else
        printf("Scissors");

    // Display result
    if (result == 0)
    {
        printf("\n\nGame Draw!\n");
    }
    else if (result == 1)
    {
        printf("\n\nCongratulations! You Won!\n");
    }
    else
    {
        printf("\n\nComputer Won! Better Luck Next Time.\n");
    }

    return 0;
}
