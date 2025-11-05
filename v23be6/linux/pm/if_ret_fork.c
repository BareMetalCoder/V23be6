#include"header.h"
void main()
{
	int r;
	printf("hello\n");
	r=fork();
	if(r==0)
	{
		printf("in child pid=%d r=%d\n",getpid(),r);
	}
	else
	{
		printf("in parent pid=%d r=%d\n",getpid(),r);
	}
	while(1);
}
