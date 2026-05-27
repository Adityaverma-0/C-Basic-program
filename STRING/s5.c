#include <stdio.h>
#include <string.h>

int main() {
    char str[50];

    printf("Enter a string: ");
    gets(str);

    strlwr(str);

    printf("Lowercase string = %s", str);

    return 0;
}
