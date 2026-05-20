#include <stdio.h>

int main() {
    int a = 25; // The target number
    int n; // Variable to store user input

    
    
    // Loop until the user guesses the correct number
    while (1) {
      printf("Enter a number: ");
        scanf("%d", &n); // Read user input

        if (n > a) {
            printf("Entered higher\n");
        } else if (n < a) {
            printf("Number is a little lower\n");
        } else {
            printf("You won!\n");
            break; // Exit the loop when the user guesses correctly
        }
    }

    return 0;
}