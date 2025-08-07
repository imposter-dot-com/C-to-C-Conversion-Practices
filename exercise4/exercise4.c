//For loop example in C
// This program prompts the user to enter a number and prints its multiplication table from 1 to 10.

// Convert this to C++

#include <stdio.h>

int main() {
    int num, i;
    printf("Enter a number: ");
    scanf("%d", &num);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
