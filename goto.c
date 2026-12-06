#include <stdio.h>
int main() 
{ 
 int password;
 login: printf("26P61A05AB Enter password: "); 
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
