#include <stdio.h>
int main()
{
 int n, temp, digit, sum = 0, rev = 0;
 printf("Enter a positive integer: ");
 scanf("%d", &n);
 temp = n;
 printf("26P61A05AB\n");
 while(n > 0)
 {
 digit = n % 10;
 sum = sum + digit;
 rev = rev * 10 + digit;
 n = n / 10;
 }
 printf("Sum of digits = %d\n", sum);
 if(temp == rev)
 printf("The number is a palindrome");
 else
 printf("The number is not a palindrome");
 return 0;
}
