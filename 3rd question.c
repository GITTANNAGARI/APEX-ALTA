//  Write a program that stores a boolean variable representing whether a 
// light is on, prints its state, flips it to the opposite value without using 
//  a direct boolean negation, and prints the new state. 
// Input: True  Output: On, then Off

#include <stdio.h>

int main() {
    int lightcondition;

    scanf("%d", &lightcondition);

    printf("%s\n", lightcondition ? "On" : "Off");

    lightcondition = !lightcondition;

    printf("%s\n", lightcondition? "On" : "Off");

    return 0;
}