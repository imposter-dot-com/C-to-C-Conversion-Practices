//Basic Input output in C
//This program prompts the user to enter their age and then prints it out.
//Convert this to C 

#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("You are %d years old.\n", age);
    return 0;
}
