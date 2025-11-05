#include<stdio.h>
#include<stdlib.h>
void main()
{
	int *p;
	p=malloc(sizeof(int));
	printf("enter the int number\n");
	scanf("%d",p);
	printf("data=%d\n",*p);
}
