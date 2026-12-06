#include <stdio.h>
int main()
{
 int n, i;
 long long int fact = 1;
 printf("Enter a number: ");
 scanf("%d", &n);
 printf("26P61A05AB\n");
 if (n < 0)
 {
 printf("Factorial of a negative number is not defined.\n");
 }
 else
 {
 for (i = 1; i <= n; i++)
 {
 fact = fact * i;
 }
 printf("Factorial of %d = %lld\n", n, fact);
 }
 return 0;
}
