/*
Gabriel Dawn
Reg no: PA106/28836
program that reads intergers from a file
*/



#include <stdio.h>
#include <stdlib.h>

// Function prototypes
void writeInputFile();
void processFile();
void displayFiles();

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}

// 1. Function to input 10 integers and write them to input.txt
void writeInputFile() {
    FILE *fptr;
    int i, num;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
    printf("\nData successfully written to input.txt\n\n");
}

// 2. Function to read integers from input.txt, calculate sum & average, and write to output.txt
void processFile() {
    FILE *fin, *fout;
    int num, count = 0, sum = 0;
    float average;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing.\n");
        fclose(fin);
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        fprintf(fout, "No numbers found in input.txt\n");
    } else {
        average = (float)sum / count;
        fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, average);
    }

    fclose(fin);
    fclose(fout);
    printf("Results successfully written to output.txt\n\n");
}

// 3. Function to display contents of both files
void displayFiles() {
    FILE *fin, *fout;
    char ch;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for display.\n");
        exit(1);
    }

    fout = fopen("output.txt", "r");
    if (fout == NULL) {
        printf("Error opening output.txt for display.\n");
        fclose(fin);
        exit(1);
    }

    printf("----- Contents of input.txt -----\n");
    while ((ch = fgetc(fin)) != EOF)
        putchar(ch);

    printf("\n----- Contents of output.txt -----\n");
    while ((ch = fgetc(fout)) != EOF)
        putchar(ch);

    printf("\n");

    fclose(fin);
    fclose(fout);
}