#include<stdio.h>
int main()
{
	
	int no;
	no=252;
	int r1,r2, r3, rev;
	int q1;
	
	r1=no%10;
		r2=no%10;
			r3=no%10;
	q1=no%10;
	rev=r1*100+r2*10+r3;
	if(rev==0)
	{
		
		printf("no is palindrome");
	}
	else
	{
		
		printf("no is not palindrome");
		
		
	}
	
	
	return 0;
}