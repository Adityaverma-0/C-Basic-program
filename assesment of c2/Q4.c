#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[200], result[200];
    int i, j = 0;
    int skip;

    printf("Enter first string (e.g., Freedom Fighter): ");
    gets(str1);

    printf("Enter second string (e.g., About Independence Day): ");
    gets(str2);

    for (i = 0; str2[i] != '\0'; i++) {
        skip = 0;

     
        for (int k = 0; str1[k] != '\0'; k++) {
            if (str2[i] == str1[k]) {
                skip = 1; 
                break;
            }
        }

    
        if (!skip) {
            result[j++] = str2[i];
        }
    }

    result[j] = '\0';

    printf("\nResult after removing characters: %s\n", result);

    return 0;
}