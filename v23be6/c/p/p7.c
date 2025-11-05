#include<stdio.h>
void main()
{
	int *p=5;
	int q;
	p=&q;
	printf("%d\n",++(*p));
}
