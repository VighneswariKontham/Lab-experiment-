#include<stdio.h>
// Function Declaration
int factorial(int n);
int ncr(int n, int r);
int main()
{
int n, r, result;
printf("Enter n and r values: ");
scanf("%d %d", &n, &r);
if (n < 0 || r < 0 || r > n)
{
printf("Invalid values for n and r.");
return 0;
}
result = ncr(n, r);
printf("NCR = %d", result);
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
// Function Definition
int ncr(int n, int r)
{
return factorial(n) / (factorial(r) * factorial(n-r));
}