#include<stdio.h>
int main()
{
    int num1,num2,num3;
    printf("enter number one: ");
    scanf("%d",&num1);
    printf("enter number two: ");
    scanf("%d",&num2);
    printf("enter number three: ");
    scanf("%d",&num3);
    if (num3>num2&&num3>num1)
    {
        printf("num3 is greater than num1 and num2");
    }
    else if (num2>num3&&num2>num1)
    {
        printf("num2 is greater than num3 and num1");
    }
    else
    {
        printf("num1 is greater than num3 and num2");
    }
 
}