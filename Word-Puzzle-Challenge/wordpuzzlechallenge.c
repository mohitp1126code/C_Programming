/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/



#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX_TRIES 6

// Word aur Hint store karne ke liye structure
struct WordWithHint {
    char word[20];
    char hint[100];
};

int main() {

    // Words ke saath unke hints
    struct WordWithHint words[] = {
        {"apple", "A fruit which is usually red or green."},
        {"mango", "King of fruits."},
        {"computer", "An electronic device used for programming."},
        {"program", "A set of instructions given to a computer."},
        {"coding", "Writing instructions using a programming language."},
        {"keyboard", "An input device used to type characters."}
    };

    int totalWords = 6;

    srand(time(NULL));

    // Random word select karna
    int randomIndex = rand() % totalWords;

    char secretWord[20];
    strcpy(secretWord, words[randomIndex].word);

    int wordLength = strlen(secretWord);

    char guessedWord[20];

    // Hidden word ko underscore se fill karna
    for(int i = 0; i < wordLength; i++) {
        guessedWord[i] = '_';
    }

    guessedWord[wordLength] = '\0';

    int attempts = MAX_TRIES;
    char guess;
    int correctGuess;

    printf("\n================================\n");
    printf("       WELCOME TO LEXIQUEST\n");
    printf("================================\n");

    printf("\nGuess the hidden word!");
    printf("\nYou have only 6 wrong attempts.\n");

    // Hint show karna
    printf("\nHint: %s\n", words[randomIndex].hint);

    // Game loop
    while(attempts > 0) {

        printf("\nWord: ");

        for(int i = 0; i < wordLength; i++) {
            printf("%c ", guessedWord[i]);
        }

        printf("\nRemaining Chances: %d\n", attempts);

        printf("Enter a character: ");

        if(scanf(" %c", &guess) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        guess = tolower((unsigned char)guess);

        correctGuess = 0;

        // Check guessed character
        for(int i = 0; i < wordLength; i++) {

            if(secretWord[i] == guess) {

                guessedWord[i] = guess;
                correctGuess = 1;
            }
        }

        if(correctGuess == 1) {

            printf("\nCorrect Guess! Great Job.\n");

        } else {

            attempts--;

            printf("\nWrong Guess! Try Again.\n");
        }

        // Check whether complete word is guessed
        if(strcmp(secretWord, guessedWord) == 0) {

            printf("\n================================\n");
            printf("       CONGRATULATIONS!\n");
            printf("================================\n");

            printf("You guessed the word: %s\n", secretWord);

            printf("You Won the Game!\n");

            return 0;
        }
    }

    // Game Over
    printf("\n================================\n");
    printf("            GAME OVER\n");
    printf("================================\n");

    printf("Correct Word Was: %s\n", secretWord);

    printf("Better Luck Next Time!\n");

    return 0;
}

