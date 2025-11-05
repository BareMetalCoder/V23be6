#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={0x11,011,11};
int main()
{
	struct coding *p=&v;
	printf("%d\n",v.i);
	printf("%d\n",v.j);
	return 0;
}
