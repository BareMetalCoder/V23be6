#include"header.h"
void main()
{
	if(fork()==0)
	{
		printf("in c pid=%d ppid=%d\n",getpid(),getppid());
		sleep(20);
		printf("in after sleep\n");
		exit(1);
	}
	else
	{
		int r,s;
		printf("in before woat pid=%d ppid=%d\n",getpid(),getppid());
		r=wait(&s);       //parent is blocked till child terminates
		if(WIFEXITED(s))
		printf("in parent after wait r=%d s=%d\n",r,s);
		else if(WIFSIGNALED(s))
		printf("abonarmal termination=%d\n",WTERMSIG(s));
	//	printf("r=%d s=%d\n",r,s);
		while(1);
	}
}

