// If-else statement in C
//This program prompts the user to enter a number and checks if it is positive, negative,
// or zero, then prints the result.

//Convert this to C++

#include <stdio.h>

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    
    if (number > 0) {
        printf("Positive number\n");
    } else if (number < 0) {
        printf("Negative number\n");
    } else {
        printf("Zero\n");
    }
    return 0;
}
