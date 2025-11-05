//Q5.WAP to print strong number between 1 to 251
#include<stdio.h>
void main()
{
	int i, j,r, fact, sum;
	for(i=1; i<=251; i++)
	{
		for(j=i,sum=0; j; j=j/10)
		{
			r =j%10;
			for(fact=1;r>=1;r--)
				fact*=r;
			sum = sum + fact;
		}
		if(sum==i)
		printf("%d ",i);
	}
	printf("\n");
}
