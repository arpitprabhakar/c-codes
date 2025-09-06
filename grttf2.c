#include<stdio.h>
int main()
{
    int a,b,c,grt;
    printf("enter value of a : ");
    scanf("%d", &a);
    printf("enter value of b : ");
    scanf("%d", &b);
    printf("enter value of c : ");
    scanf("%d", &c);
    grt=a>b?((a>c)?a:c):((b>c)?b:c);
    printf("%d", grt);
    return 0;
    
}