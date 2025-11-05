#include<stdio.h>
union fb
{
	float f;
	int i;
};
void main()
{
	union fb v;
	v.f=25.9;
	int pos;
	for(pos=31;pos>=0;pos--)
	printf("%d",v.i>>pos&1);
	printf("\n");
}

