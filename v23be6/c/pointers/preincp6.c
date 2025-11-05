#include<stdio.h>
void main()
{
	int i=10,j;
	int *p;
	p=&i;
	j=++p;
	printf("%d\n",j);
	printf("%d\n",*p);
}
