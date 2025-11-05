#include"header.h"
void my_isr(int n)
{
	printf("in isr n=%d pid%d\n",n,getpid());
	wait(0);
}
void main()
{
	if(fork()==0)
	{
		printf("in c pid=%d\n",getpid());
		sleep(20);
		printf("in c after sleep...\n");
	}
	else
	{
		printf("in p pid=%d\n",getpid());
		signal(17,my_isr);
		printf("hai...\n");
		while(1);
	}
}
