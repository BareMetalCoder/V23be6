#include"header.h"
void main()
{
	int r;
	printf("hello pid=%d\n",getpid());
	r=fork();
	printf("hai pid=%d r=%d\n",getpid(),r);
	while(1);
}
