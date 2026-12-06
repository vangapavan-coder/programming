#include <stdio.h>
long long factorial(int n)
{ 
 if (n == 0 || n == 1) return 1;
 else return n * factorial(n - 1);
} 
int main()
{
 int num; 
 printf(" 26P61A05AB Enter a number: "); 
 scanf("%d", &num);
 if (num < 0)
 printf("Factorial of negative number does not exist.\n");
 else
 printf("Factorial of %d = %lld\n", num, factorial(num)); 
 return 0; 
}
Aim:Develop a c program to find that if a given number is a prime number 
SOURCE CODE:
#include <stdio.h>
int main()
{ 
 int n, i, count = 0; 
 printf(" 26P61A05AB Enter a number: ");
 scanf("%d", &n); 
 if (n <= 1) 
 { 
 printf("%d is not a prime number", n);
 } 
 else
 { 
 for (i = 1; i <= n; i++)
