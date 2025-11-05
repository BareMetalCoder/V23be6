#include<stdio.h>
void main()
{
	FILE *fp=fopen("data","r");
	int a[5],i;
	for(i=0;i<5;i++)
	fscanf(fp,"%d",&a[i]);

	for(i=0;i<5;i++)
	printf("%d ",a[i]);
	printf("\n");

}
