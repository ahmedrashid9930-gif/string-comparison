#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int result;

  
    printf("Enter first string: ");
    gets(str1);  

    printf("Enter second string: ");
    gets(str2);

   
    result = strcmp(str1, str2);

   
    if (result == 0) {
        printf("\nBoth strings are equal.\n");
    } 
    else if (result > 0) {
        printf("\nThe first string ('%s') is greater than the second ('%s').\n", str1, str2);
    } 
    else {
        printf("\nThe second string ('%s') is greater than the first ('%s').\n", str2, str1);
    }

    return 0;
}

