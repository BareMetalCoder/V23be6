#include<stdio.h>
union u
{
	int i;
	char ch;
	float f;
};
void main()
{
	union u v;
//	printf("%u %u %u\n",&v.i,&v.ch,&v.f);
	v.i=260;
//	printf("%d\n",v.ch);
//	v.ch='a';
	printf("%d\n",v.i);

}

