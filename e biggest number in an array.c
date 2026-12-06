#include <stdio.h>
int main()
{
 int i, n, a[100], big;
 printf("Enter number of array elements: ");
 scanf("%d", &n);
 printf("26P61A05AB\n");
 printf("Enter array elements:\n");
 for (i = 0; i < n; i++)
 {
 scanf("%d", &a[i]);
 }
 big = a[0];
 for (i = 1; i < n; i++)
 {
 if (a[i] > big)
 {
 big = a[i];
 }
 }
 printf("The biggest element in array is %d\n", big);
 return 0;
}
