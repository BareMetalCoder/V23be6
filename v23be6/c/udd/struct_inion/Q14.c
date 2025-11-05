#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={200,22,'d'};
int main()
{
	struct coding *p=&v;
	printf("%d\n",(char)v.i);
	printf("%d\n",p->ch+v.j);
	return 0;
}
