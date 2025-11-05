#include<stdio.h>
void main(int argc,char **argv)
{
	FILE *fp;
	fp=fopen("data","r");
	if(fp==0)
	printf("file not present\n");
	else
	printf("file present\n");
}
	
