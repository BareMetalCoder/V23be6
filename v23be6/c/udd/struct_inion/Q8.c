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
	printf("%d\n",v.c-1);
	printf("%d \n",p->b+v.a);
	return 0;
}
