#include <stdio.h>
int main()
{
 int a, b, choice;
 printf("26P61A05AB\n");
 do
 {
 printf("\n1. Addition");
 printf("\n0. Exit");
 printf("\nEnter your choice: ");
 scanf("%d", &choice);
 if (choice == 1)
 {
 printf("Enter two numbers: ");
 scanf("%d %d", &a, &b);
 printf("Sum = %d\n", a + b);
 }
 else if (choice != 0)
 {
 printf("Invalid choice\n");
 }
 } while (choice != 0);
 printf("Program exited.");
 return 0;
}
