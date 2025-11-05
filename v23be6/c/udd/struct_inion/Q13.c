#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={111,11,'d'};
int main()
{
	struct coding *p=&v;
	printf("%d\n",v.i>>4);
	printf("%d\n",p->ch);
	return 0;
}
