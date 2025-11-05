#include<stdio.h>
typedef int a[4];
void main()
{
	a b,c[2];

	int i;

	for(i=0;i<5;i++)
	scanf("%d",&b[i]);

	for(i=0;i<5;i++)
	printf("%d\n",b[i]);

	printf("%ld\n",sizeof(c[0]));
}

