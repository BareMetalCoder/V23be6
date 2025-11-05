#include<stdio.h>
#include<stdlib.h>
void main()
{
	int n,i;
	printf("enter the number\n");
	scanf("%d",&n);
	int *p;
	p=malloc(sizeof(int)*n);
	printf("entert %d int \n",n);
	for(i=0;i<n;i++)
	scanf("%d",&p[i]);

	for(i=0;i<n;i++)
	printf("%d",p[i]);
	printf("\n");
}
