/*
Gabriel Dawn 
Reg No:PA106/G/28836
program to define an initialize arrays
*/

#include <stdio.h>

int main() {
    // i. Define an array data structure
    // ii. Declare and initialize a 2D array named scores
    int scores[2][2] = {
        {65, 92},
        {84, 72}
    };
    
    // Note: The second array shown in the image
    int scores2[2][2] = {
        {35, 70},
        {59, 67}
    };
    
    // iii. Print the elements of the array using a nested for loop
    printf("Scores array:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }
    
    printf("\nScores2 array:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", scores2[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}