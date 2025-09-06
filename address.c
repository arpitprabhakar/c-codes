//    Write a C Program to print the address in multiple lines taking (new line)

#include <stdio.h>
int main()
{
    char address[] = "Lucknow\n"
                     "Uttar Pradesh\n"
                     "226002\n"
                     "India";

    printf("Address:\n%s\n", address);
    return 0;
}