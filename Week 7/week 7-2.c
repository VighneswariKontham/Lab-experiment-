#include<stdio.h>
// Function Declaration
int factorial(int n);
int main()
{
int n, result;
printf("Enter a number: ");
scanf("%d", &n);
// Function Calling
result = factorial(n);
printf("Factorial = %d", result);
return 0;
}
// Function Definition
int factorial(int n)
{
int i, fact = 1;
for(i = 1; i <= n; i++)
{
fact = fact * i;
}
return fact;
}