#include<stdio.h>
int main()
{
	int ch = 3, a=10 ,b=20 ,c;
	if(ch==1)
	{
		ch = a + b;
		
	}
	else if(ch==2)
	{
		c=a-b;
	}
	else if(ch==3)
	{
		c=a*b;
	}
	else if(ch==4)
	{
		c=a/b;
	}
	else
	printf("choice is wrong ");
	printf("%d", c);
	
}