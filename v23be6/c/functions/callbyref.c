#include<stdio.h>
void callbyref(int *p)
{
	*p=200;
}
void main()
{
	int num=10;
	printf("before num =%d\n",num);
	callbyref(&num);
	printf("after num =%d\n",num);
}

