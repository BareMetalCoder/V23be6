#include<stdio.h>
#include<string.h>
void main(int argc ,char **argv)
{
	int l,i;
	if(argc<2)
	{
		printf("usage:./my_strlen string\n");
		return;
	}
	for(i=0;i<argc;i++)
	{
		l=strlen(argv[i]);
		printf("the length of %s=%d\n",argv[i],l);
	}
}
