#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void number_guessing_game() {
    int secret_number;
    int guess;
    int attempts = 0;
  
    const int MAX_ATTEMPTS = 5; 
    bool guessed = false;

   
    srand(time(NULL));

  
    secret_number = (rand() % 50) + 1;

    printf("\n--- Problem 2: Number Guessing Game ---\n");
    printf("I've picked a secret number between 1 and 50.\n");
    printf("You have %d attempts to guess it.\n\n", MAX_ATTEMPTS);

    while (attempts < MAX_ATTEMPTS && !guessed) {
        attempts++;
        printf("Attempt %d/%d: Enter your guess: ", attempts, MAX_ATTEMPTS);
        
       
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input. Please enter a number.\n");
           
            while (getchar() != '\n'); 
            attempts--; 
            continue;
        }

        if (guess == secret_number) {
            guessed = true;
           
            printf("\nCongratulations! You guessed the right number in %d attempts.\n", attempts);
        } else if (guess < secret_number) {
           
            printf("Too Low! Suggest a high number.\n"); 
        } else { 
            printf("Too High! Suggest a low number.\n"); 
        }
    }

    if (!guessed) {
        
        printf("\nSorry, you've reached the maximum number of attempts. The secret number was %d.\n", secret_number);
    }
}

int main() {
    number_guessing_game();
    return 0;
}