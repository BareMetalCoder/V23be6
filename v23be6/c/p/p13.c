#include<stdio.h>
void main()
{
	void *p;
	int a[4]={1,2,3,4};
	p=&a[2];
	int *ptr=&a[3];
	int n=(int *)p-ptr;
	printf("%d\n",n);
}

