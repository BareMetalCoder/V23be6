#include<stdio.h>
void main()
{
	FILE *fp=fopen("data","w");
	int i=12232354;
	fprintf(fp,"%d",i);
}
