#include <stdio.h>
int main()
{
 int n, a = 0, b = 1, c, i;
 printf("Enter the number of terms: ");
 scanf("%d", &n);
 printf("26P61A05AB\n");
 for(i = 1; i <= n; i++)
 {
 printf("%d\t", a);
 c = a + b;
 a = b;
 b = c;
 }
 return 0;
}
Aim: Develop a C program to find the biggest number in an array.
