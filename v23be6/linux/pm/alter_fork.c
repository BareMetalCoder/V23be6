#include"header.h"
void main()
{
	printf("hello\n");
	fork();
	printf("hai\n");
	fork();
	printf("bye\n");
	while(1);
}
