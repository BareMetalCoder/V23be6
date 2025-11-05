#include"header.h"
void main()
{
	int i=10;
	if(vfork()==0)
	{
		i=10;
		printf("in c in=%d\n",i);
		sleep(10);
		exit(0);
	}
	else
	{
		printf("in p....\n");
		sleep(20);
		printf("in p i=%d\n",i);
	}
}
