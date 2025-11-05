#include<stdio.h>
void main()
{
	int i,j;
	for(i=2;i<=9;i++)
	{ 
		printf("multiplication table of %d is \n",i);
		for(j=1;j<=10;j++)
		printf("%d * %d = %d\n",i,j,i*j);
	}
}

