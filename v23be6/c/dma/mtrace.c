#include<stdio.h>
#include<stdlib.h>
#include<mcheck.h>
void main()
{
	mtrace();
	int *p,*q,i;
	for(i=0;i<2;i++)
	{
		p=malloc(10);
		free(p);
	}
	q=malloc(50);
	free(q);
	
}

	
