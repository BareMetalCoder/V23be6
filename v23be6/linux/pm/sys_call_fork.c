#include"header.h"
void main()
{
	int i;
	for(i=0;i<3;i++)
	{
		if(fork()==0)
		printf("hai...\n");
		else
		;
	}
	while(1);
}
