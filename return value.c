#include <stdio.h>
void add(void);
int main(void)
{
 printf("26P61A05AB\n");
 add();
 return 0;
}
void add(void)
{
 int a, b, sum;
 printf("Enter a and b values: ");
 scanf("%d%d", &a, &b);
 sum = a + b;
 printf("The sum is %d\n", sum);
}
