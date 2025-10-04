#include<stdio.h>
void main()
{
	int no;
	printf("Enter a no: " );
	scanf("%d\n", &no);
	
	if(no%3==0 && no%5==0)
	printf("Divisiable by both");
	else if(no%3==0)
	printf("Divisiable by 3 but not by 5");
	else if(no%5==0)
	printf("Divisiable by 5 but not by 3");
	else
	printf("Divisiable by None");
	
}