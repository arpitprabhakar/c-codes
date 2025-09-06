//    Write a program that prompts the user to enter their name and age.

#include <stdio.h>
int main()
{
    char name[50];
    printf("Enter your name: ");
    scanf("%s", &name);
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Hello %s, you are %d years old.\n", name, age);
    return 0;
}





