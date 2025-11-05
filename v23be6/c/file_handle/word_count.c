#include<stdio.h>
#include<string.h>
void main(int argc,char **argv)
{
	if(argc!=3)
	{
		printf("khi nhiu ja baher\n");
		return;
	}
	int c=0;
	FILE *fp=fopen(argv[1],"r");
	char s[20];
	while(fscanf(fp,"%s",s)!=-1)
	{
	if(strcmp(s,argv[2])==0)
	c++;
	}
	printf("count=%d\n",c);
}
