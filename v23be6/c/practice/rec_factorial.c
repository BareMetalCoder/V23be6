#include<stdio.h>
int my_fact(int);
void main()
{
	int n1;
	printf("enter the number\n");
	scanf("%d",&n1);

	int r=my_fact(n1);
	printf("fact=%d ",r);
}
int my_fact(int n1)
{
	static int i=0,fact=1;
	if(n1)
	{
		fact=fact*n1;
		my_fact(n1-1);
	}
	else 
	return fact;
}
