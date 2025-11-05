#include"header.h"
void abc(void)
{
	printf("abc...\n");
}
void def(void)
{
	printf("def...\n");
}
void main()
{
	atexit(abc);
	atexit(def);

	printf("hello...\n");
	sleep(5);
	exit(1);
}

