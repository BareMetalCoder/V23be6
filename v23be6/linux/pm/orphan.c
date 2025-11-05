#include"header.h"
void main()
{
	if(fork()==0)
	{
		printf("in cpid=%d ppid%d\n",getpid(),getppid());
		sleep(20);
		printf("in cpid=%d ppid%d\n",getpid(),getppid());
	}
	else
	{
		printf("in p pid=%d\n",getpid());
		sleep(10);
		printf("in after sleep...\n");
	}
}
