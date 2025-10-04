#include<stdio.h>
int main()
{
	
	int subject1 = 95;
	int subject2 = 98;
	int subject3 = 91;
	int subject4 = 93;
	int subject5 = 92;
	
	int total = subject1 + subject2 + subject3 + subject4 + subject5 ;
	float percentage = (total / 500.0 )* 100; 
	printf("Marks of Subject: %d,%d,%d,%d,%d \n", subject1, subject2, subject3 ,subject4 , subject5 );
	printf("Total marks:%d\n",total);
	printf("Percentage: %.2f%%\n", percentage);
	
	return 0;
	
	
}