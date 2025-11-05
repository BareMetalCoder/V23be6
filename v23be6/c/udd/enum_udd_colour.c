#include<stdio.h>
enum clolor{red,green,blue};
void main()
{
	int ip;
	printf("enter the ip\n");
	scanf("%d",&ip);
	if(ip==red)
	printf("red\n");
	else if(ip==green)
	printf("green\n");
	else
	printf("blue\n");
}
