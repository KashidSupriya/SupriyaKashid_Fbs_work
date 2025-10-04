#include<stdio.h>
void main(){
	int start ,end,sum=0;
	printf("Enter start number: ");
	scanf("%d", &start);
	printf("Enter end Number: ");
	scanf("%d",&end);
	for(int i=start;i<=end;i++)
	{
		sum++;
		
	}
	printf("Sum of numbers from %d to %d is: %d\n",start,end,sum);
	return 0;
}