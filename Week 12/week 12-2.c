#include<stdio.h>
#include<string.h>
int main()
{
    char S1[100],S2[100];
    printf("Enter a string:");
    scanf("%s",S1);
    strcpy(S2,S1);
    printf("Copied string=%s",S2);
    return 0;
}