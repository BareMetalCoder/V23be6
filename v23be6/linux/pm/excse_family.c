#include"header.h"
void main()
{
	printf("hello\n");
	if(fork()==0)
	system("ls");
	else
	system("pwd");
}

