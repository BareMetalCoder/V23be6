#include<stdio.h>
typedef int *p;
int *q;
void main()
{
	p q;
	int i=10;
	q=&i;
	printf("%d\n",*q);
}

