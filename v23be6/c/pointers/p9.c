#include<stdio.h>
void main()
{
	int i=10,j;
	int *p;
	p=*p;
	p=&i;
	printf("p=%p i=%d\n",p,i);
	j=++*p;
	printf("p=%p i=%d j=%d\n",p,i,j);
	}

