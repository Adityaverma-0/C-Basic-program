#include <stdio.h>
#include <string.h>

int main() {
    char src[50], dest[50];

    printf("Enter source string: ");
    gets(src);

    strcpy(dest, src);

    printf("Copied string = %s", dest);

    return 0;
}
