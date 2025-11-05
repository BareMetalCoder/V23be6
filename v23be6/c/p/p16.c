#include<stdio.h>
void main()
{
	double *ptr=(double *)100;
	ptr =ptr+2;
	printf("%u\n",ptr);
}
