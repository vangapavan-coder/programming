#include <stdio.h>
int main()
{
 int a, b, c, temp;
 printf("Enter three numbers: ");
 scanf("%d %d %d", &a, &b, &c);
 printf("26P61A05AB\n");
 if(a > b)
 {
 temp = a;
 a = b;
 b = temp;
 }
 if(a > c)
 {
 temp = a;
 a = c;
 c = temp;
 }
 if(b > c)
 {
 temp = b;
 b = c;
 c = temp;
 }
 printf("Ascending order: %d %d %d", a, b, c);
 return 0;
}
