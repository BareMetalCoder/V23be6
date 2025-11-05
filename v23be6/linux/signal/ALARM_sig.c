#include"header.h"
void my_isr(int n)
{
	printf("in isr n=%d pid %d\n",n,getpid());
}
void main()
{
	printf("hello pid=%d\n",getpid());
	signal(14,my_isr);
	alarm(10);
	printf("hai...\n");
	while(1);
}
