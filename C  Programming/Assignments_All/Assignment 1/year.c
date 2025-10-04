#include<stdio.h>
int main()
{
	
	int year;
	year=1800;
	if(year%4==0 && year%100!=0 || year%400==0)
	{
		
		printf("year is leap");
	}
	else
	{
		
		printf("year is not leap");
		
		
	}
	
	
	return 0;
}