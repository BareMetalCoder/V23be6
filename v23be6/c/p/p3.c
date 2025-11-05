#include<stdio.h>
void main()
{
	int *ptr,a=10;
	ptr =&a;
	*ptr +=1;
	printf("%d\n%d\n",*ptr,a);
}
