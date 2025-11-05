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
//	printf("%d\n",v.c);
	printf("%d %d %d \n",p->c,p->b,p->a);
	return 0;
}
