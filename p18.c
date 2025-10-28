#include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello, ";
    char str2[] = "World!";
    char result[200];  // Ensure enough space

    strcpy(result, str1);   // Copy first string to result
    strcat(result, str2);   // Append second string to result

    printf("Merged string: %s\n", result);

    return 0;
}

