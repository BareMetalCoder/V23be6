#include"header.h"
void abc()
{
	printf("abc...\n");
}
void main()
{
	atexit(abc);
	printf("hello...\n");
	sleep(1);
	_exit(0);
}
