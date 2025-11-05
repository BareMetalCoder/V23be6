#include<stdio.h>
void main(int argc,char **argv)
{
	printf("argc=%d\n",argc);
	int i;
	for(i=0;i<argc;i++)
	printf("%s\n",argv[i]);
	printf("%c\n",argv[2][1]);
	printf("%c\n",argv[3][0]);
}

