#include<stdio.h>
#include<stdlib.h>
void main()
{
	char *p;
	p=(char *)malloc(sizeof(char)*10);
	printf("enter the string\n");
	scanf("%s",p);
	printf("%s\n",p);
}
