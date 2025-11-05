#include"header.h"
void main()
{
	signal(1,SIG_IGN);
	printf("hello world:%d\n",getpid());
	while(1);
}
