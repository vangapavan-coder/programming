#include <stdio.h>
int main()
{
 int password;
 printf("26P61A05AB\n");
login:
 printf("Enter password: ");
 scanf("%d", &password);
 if (password != 12345)
 {
 printf("Wrong password\n");
 goto login;
 }
 else
 {
 printf("Success\n");
 }
 return 0;
}
