#include<stdio.h>
void main()
{
	FILE *fp=fopen("data","w");
	int a[5]={1,2,3,4,5},i;
	for(i=0;i<5;i++)
	fprintf(fp,"%d ",a[i]);
}


