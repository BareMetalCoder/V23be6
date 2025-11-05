#include<stdio.h>
void main()
{	
	while(1)
	{
	int num,num1,i=1;
	printf("enter the number\n");
	scanf("%d",&num);
	num1=num;
	for(i=2;i<=num1;i++)
	{
		if(num1%i==0)
		break;
	}
	if(num==i)
	printf("prime\n");
	else
	printf("not peime\n");
	}
}

