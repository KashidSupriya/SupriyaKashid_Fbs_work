#include<stdio.h>
int main()
{
	int no,originalno,reversed = 0,	reminder;
	printf("Enter a no");
	scanf("%d",&no);
	originalno = no;
	while(no !=0){
		reminder = no %10;
		reversed = reversed *10+ reminder;
		no/=10;
	}
	if (originalno==reversed)
	printf("%d is a palindrome no",originalno);
	else
	printf("%d is not a palindrome\n",originalno);
	return 0;
	
	
	

}