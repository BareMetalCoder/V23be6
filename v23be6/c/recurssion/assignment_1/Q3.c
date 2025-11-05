#include<stdio.h>
int rec_fun_product(int);
void main ()
{
	int num;
	printf("enter the number:\n");
	scanf("%d",&num);
	printf("product= %d\n",rec_fun_product(num));
}
int rec_fun_product(int num)
{
	static int f=0;
	int r=num%10;
	if(num)
	{
		if(r%3==0)
		{
			f=1;
			return r*rec_fun_product(num/10);
		}
		else 
		return rec_fun_product(num/10);
		
	}
	else
	{
		if(f)
		return 1;
		else
		return 0;
	}
}
