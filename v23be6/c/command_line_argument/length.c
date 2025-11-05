#include<stdio.h>
#include<string.h>
void main(int argc,char **argv)
{
	int l;
	if(argc!=5)
	{
		printf("usage:./mystrlen string\n");
		return;
	}
	l=strlen(argv[1]);
	printf("the length of%s=%d\n",argv[1],l);
}

