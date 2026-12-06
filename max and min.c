#include<stdio.h>
int main()
{ 
 int a,b,c,max,min; 
 printf("26P61A05AB Enter three numbers:"); 
 scanf("%d %d %d",&a,&b,&c); 
 //Finding Maximum 
 if(a>=b && a>=c) 
 max=a; 
 else
 if(b>=a && b>=c) 
 max=b; 
 else 
 max=c; 
 //Finding Minimum
 if(a<=b && a<=c) 
 min=a; 
 else
 if(b<=a && b<=c) 
 min=b; 
 else 
 min=c;
 printf("\n Maximum Number=%d",max); 
 printf("\n Minimum Number=%d",min); 
 return 0; 
}
