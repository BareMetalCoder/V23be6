#include"header.h"
int c;
void my_isr(int n)
{
	printf("in isr n=%d pid=%d\n",n,getpid());
	c--;
	if(c)
	alarm(c);
	else
	raise(9);
}
void main(int argc,char **argv)
{
	if(argc!=2)
	{
		printf("usage:./a.out num(1-10)\n");
		return;
	}
	printf("hello pid=%d\n",getpid());
	signal(14,my_isr);
	c=atoi(argv[1]);
	alarm(c);
	printf("hai...\n");
	while(1);
}

