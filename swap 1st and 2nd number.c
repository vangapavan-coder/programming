#include<stdio.h>
int main()
{ int a,b,c;
 printf("26P61A05AB enter first number:"); 
 scanf("%d",&a);
 printf("26P61A05AB enter second number:"); 
 scanf("%d",&b);
 c=a;
 a=b;
 b=c; 
 printf("\n after swapping");
 
 printf("\n first number=%d",a);
 printf("\n second number=%d",b);
 return 0;
}
