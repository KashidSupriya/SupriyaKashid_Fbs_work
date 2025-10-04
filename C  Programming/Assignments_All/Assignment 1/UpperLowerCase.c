#include<stdio.h>
int main()
{
	   char ch;
	   ch='a';
	   
	   if(ch>='A' && ch<='Z')
	   {
	   	
	   	printf("uppercase");
	   	
	   }
	  else
	  if(ch>='a' && ch<='z')
	  {
	  	printf("Lowercase");
	  }
	else 
	{
		printf("the character is not an alphabet");
		
	}
		
		
	
	
	
	return 0;
}