#include <stdio.h>
int main()
{
    FILE *fptr;

// Create a file
fptr = fopen("Aditya.txt", "w");
fprintf(fptr,"Aditya verma");

// Close the file
fclose(fptr);
}