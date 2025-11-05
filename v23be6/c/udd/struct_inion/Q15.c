#include<stdio.h>
struct coding 
{
	int i;
	short int j;
	char ch;
}v={300,22,'d'};
int main()
{
	struct coding *p=&v;
	printf("%d\n",(char)v.i);
	printf("%d\n",v.ch-v.j);
	return 0;
}
