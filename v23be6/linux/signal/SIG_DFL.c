#include"header.h"
void my_isr(int n1)
{
	static int c,c1;
	printf("in isr n %d pid%d\n",n1,getpid());
	if(n1==2)
	{
		c++;
		if (c==3)
		signal(n1,SIG_DFL);
	}
	else if(n1==3)
	{
		c1++;
		if(c1==2)
		signal(n1,SIG_DFL);
	}
}
void main()
{
	printf("hello pid=%d\n",getpid());
	signal(SIGINT,my_isr);
	signal(SIGQUIT,my_isr);
	printf("hai\n");
	while(1);
}

