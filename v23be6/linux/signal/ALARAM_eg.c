#include"header.h"
void main()
{
	int r;
	printf("hello pid=%d\n",getpid());
	r=alarm(10);
	printf("1) r=%d\n",r);
	sleep(3);
	r=alarm(5);
	printf("2) r=%d\n",r);
	printf("hai..\n");
	while(1);
}
