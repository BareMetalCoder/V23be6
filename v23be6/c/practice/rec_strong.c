#include<stdio.h>
void main()
{
	int num,r,sum=0,i,j,fact;
	printf("enter the number\n");
	scanf("%d",&num);
	my_strong(num);
}
int my_strong(int num)
{
	int i=num;
	
	if(num)
	{
		num=num/10;
//	for(;num;num=num/10)
		{	
			fact=1;
			r=num%10;

	//	for(j=r;j>=1;j--)
			fact=fact*j;

			sum=sum+fact;
	}
	if(i==sum)
	printf("strong%d\n",i);
	else
	printf("not strong\n");
}
