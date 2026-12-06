#include <stdio.h>
int main()
{
 int n, rows, i;
 printf("Enter a number: ");
 scanf("%d", &n);
 printf("Enter number of rows: ");
 scanf("%d", &rows);
 printf("26P61A05AB\n");
 for(i = 1; i <= rows; i++)
 {
 printf("%d * %d = %d\n", n, i, n * i);
 }
 return 0;
}
