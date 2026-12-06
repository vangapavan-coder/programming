#include <stdio.h>
 int main()
{
	int n, rev = 0, pal, r;
	printf("26P61A05AB enter n");
	scanf("%d", &n);
	pal = n;                                      //store original number
	while(n !=0)
	{ 
		r = n % 10 ;                                // extract last digit
		 
		rev = rev * 10 + r ;                        // built reverse
		n = n / 10 ;                               // remove last digit
		  
	}
	
	if (pal == rev) 
	              printf("%d is palindrome number" , pal);
	else
	             printf("%d is not palindrome number" , pal);
	return 0;
}
