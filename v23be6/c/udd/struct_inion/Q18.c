#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={0x11,011,'2'};
int main()
{
	struct coding *p=&v;
	printf("%x\n",p->i);
	printf("%d\n",p->ch);
	return 0;
}
