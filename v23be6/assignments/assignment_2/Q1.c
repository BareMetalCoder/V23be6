//assi 2//Q1. WAP to print perfect number between 0 t0 51


#include<stdio.h>
void main()
{
	int i,j,sum;
	for(i=1;i<=51;i++)
	{
		sum=0;
		for(j=1;j<i;j++)
		{
		if(i%j==0)
		sum=sum+j;
		}
	
		if(sum==i)
		{
		printf("i=%d ",i);
		}
	}
	printf("\n");
}

