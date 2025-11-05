#include<stdio.h>
union lb
{
	int i;
	char ch;
};
void main()
{
	union lb v;
	v.i=128;
	if(v.ch==128)
	printf("little endian\n");
	else
	printf("big endian\n");
}

