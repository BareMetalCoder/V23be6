#include"header.h"
void task1()
{
	while(1)
	printf("task1...\n");
}
void task2()
{
	while(1)
	printf("task2..\n");
}
int main()
{
	if(fork()==0)
	task1();
	else 
	task2();
}
