#include <stdio.h>
int main ()
{ int n , i ;
long long fact = 1; // use long long to handle larger factorials
printf(" 26P61A05AB enter a number: "); 
scanf("%d" , &n);
if (n< 0)
{ 
printf("factorial of a negative number doesn't exist.\n");
}
else
{ for 
( i=1; i <=n; i++)
{ 
fact = fact * i;
}
printf("factorial of %d = %lld\n" , n, fact);
}
return 0;
}
