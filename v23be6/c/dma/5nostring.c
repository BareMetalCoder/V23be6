#include<stdio.h>
#include<stdlib.h>
void main()
{
	int i,n;
	char *p[n];	
	printf("enter the string elment\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	p[i]=malloc(sizeof(char)*10);
	for(i=0;i<5;i++)
	scanf("%s",p[i]);
	printf("----------\n");
	for(i=0;i<5;i++)
	printf("%s\n",p[i]);
}

