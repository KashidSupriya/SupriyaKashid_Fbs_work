void main()
{
	double price=600;
	double fprice,discount;
	char choice='y';
	if (choice=='y')
	{
		if (price>=500)
		{
			fprice=price-price*0.20;
		}
		else{
			fprice= price-price*0.10;
		}
	}
	else
	if(price>=600) 
	{
		fprice-price*0.15;
		discount=price*0.15;
	}
	else{
		discount=0;
		fprice=price;
		if(discount==0)
		{
			printf("final price =%lf",price);
		}
		else
		printf("Actual prise=%lf,final price is %lf",price,fprice);
		
		
	}
	
}
