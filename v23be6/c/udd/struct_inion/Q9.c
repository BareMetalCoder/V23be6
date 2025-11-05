#include<stdio.h>
struct coding 
{
	auto int a;
	short int b;
	char c;
}v={111,11,'1'};
int main()
{
	struct coding *p=&v;
	printf("%d\n",v.c);
	printf("%d\n",p->b+v.c);
	return 0;
}
