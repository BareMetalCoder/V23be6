#include<stdio.h>
void main()
{
	int i=10,j=20;
//	const int *p;
//	int *const p;
	const int *const p;
//	int *p;
	p=&i;
	*p=100;

	printf("*p=%d",*p);
}
