#include<stdio.h>
int main()
{
	int num, originalno,rem,result = 0;
	printf("Enter a number");
	scanf("%d", &num);
	
	originalno = num;
	while(num != 0)
	{
		rem = num= num %10;
		result += rem * rem * rem;
		num/=10;
	}
	if (result == originalno)
	printf("%d is not an armsrtong number.\n", originalno);
	else
	printf("%d is not an armstrong number\n.",originalno);
	return 0;
}