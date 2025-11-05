#include"header.h"
void main()
{
	printf("hello pid=%d\n",getpid());
	fork();
	fork();
	fork();
	printf("hai\n");
	while(1);
}
