#include <stdio.h>
#include <stdlib.h>

#define FILENAME "output_data.txt"

int main() {
    FILE *fptr;
    int year = 2025;

    fptr = fopen(FILENAME, "w");
    if (fptr == NULL) {
        printf("ERROR: Could not open file %s for writing.\n", FILENAME);
        return 1;  
    }
    
    printf("--- FILE WRITING PROCESS ---\n");
    printf("Writing data to %s...\n", FILENAME);
    
    fprintf(fptr, "Hello, C File Handling is easy.\n");
    fprintf(fptr, "Current Year: %d\n", year);
    
    fclose(fptr);
    
    printf("\nFile writing complete.\n");
    printf("--- FILE OPERATION REPORT ---\n");
    printf("Action: File created and data written successfully.\n");
    printf("Filename: %s\n", FILENAME);
    
    return 0;
}