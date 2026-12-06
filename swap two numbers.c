#include <stdio.h>
// Function to swap two numbers
void swap(int *a, int *b)
{
 int temp;
 temp = *a;
 *a = *b;
 *b = temp;
}
int main()
{
 int a, b;
 printf("26P61A05AB Enter two numbers: ");
 scanf("%d%d", &a, &b);
 swap(&a, &b);
 printf("After swapping: a = %d, b = %d", a, b);
 return 0;
}
