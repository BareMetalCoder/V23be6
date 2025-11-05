#include<stdio.h>
void main()
{
	int sum,i,j,temp,r; 
	for(i=11;i<=501;i++)
	{
		sum=0;
		temp=i;
		while(temp!=0)
		{
		r=temp%10;
		sum=sum+(r*r*r);
		
		temp=temp/10;
	}
	if(sum==i)
	{
	printf("sum=%d",sum);
	}
}
printf("\n");
}

