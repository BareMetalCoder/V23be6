#include<stdio.h>
void main()
{
	int i=97,*p=&i;
	foo(&i);
	printf("%d\n",*p);
	}
	void foo(int *p)
	{
	static int j=2;
	p=&j;
	printf("%d\n", *p);
}
