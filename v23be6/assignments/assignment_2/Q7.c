//factorial number
#include<stdio.h>
void main()
{
	int fact,i,j;
	for(i=2;i<=11;i++)
	{
		for(j=2,fact=1;j<=i;j++)
		{
			fact=fact*j;
		}
	printf("fact=%d\n",fact);
	}
}

