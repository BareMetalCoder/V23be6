#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={0x1A,011,0xA1};
int main()
{
	struct coding *p=&v;
	printf("%d\n",p->i);
	printf("%d\n",p->ch);
	return 0;
}
