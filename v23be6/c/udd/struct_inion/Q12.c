#include<stdio.h>
struct coding 
{
	int a;
	short int b;
	char c;
}v={111,11,'1'};
int main()
{
	struct coding *p=&v;
	printf("%o\n",v.c);
	printf("%d\n",p->b+1);
	return 0;
}
