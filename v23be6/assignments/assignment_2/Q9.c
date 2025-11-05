//Q6. WAP to print and count pirme number 
#include<stdio.h>
void main()
{
	int i,j,count;
	for(i=51,count=0;i>=11;i--)
	{
		for(j=2;j<i;j++)
		{
			if(i%j==0)
			break;
		}
		if(i==j)
		{
			printf("%d ",i);
			count++;
		}
	}
	printf("count=%d",count);
	printf("\n");
}
