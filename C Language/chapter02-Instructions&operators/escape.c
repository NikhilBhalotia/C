//  Escape sequence character:

#include <stdio.h>

int main()
{
    printf("1\t");
    // printf("2\r");  // returns the cursor to the begninng of same line
    // printf("3\b");  // move the cursor one position back
    printf("4\n"); // move the cursor to the next column

    printf("Name\tNikhil\nID\t108\nAddress\tJaipur");

    //  vertical tab
    printf("Hello\v");
    printf("world");

    //  to print escape sequence character or format specifier
    printf("\\n");
    printf("%%d");

    
    printf("Enter\a");
    return 0;
}