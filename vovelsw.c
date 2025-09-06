
//Write a program to display the day of the week based on a number (1–7) using switch-case.
#include<stdio.h>
char main()
{
    char operator;
    printf("Enter an alphabet: ");
    scanf(" %c",&operator);
    switch(operator)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        printf("it is a vovel");
    break;
    default: 
        printf("it is a consonant");
    break;
}
return 0;
}