#include<stdio.h>
void foo(int *);
void main()
{
	int i=10 , j=20, *p=&i;
	foo(p++);
}
	void foo(int *p)
	{
		printf("%d\n ",*p);
	}
