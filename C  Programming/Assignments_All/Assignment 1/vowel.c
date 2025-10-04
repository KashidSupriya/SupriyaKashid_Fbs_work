void main() 
{
    char ch;
    ch='a';
  

     if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
	 {
         if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
            ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') 
		{
				
            printf("%c is a Vowel.\n", ch);
        
		} 
	
		else 
		{
            printf("%c is a Consonant.\n", ch);
        }
    } 
    
}

