#include<stdio.h>
#include<stdlib.h>
void main(int argc,char **argv)
{
	int num,pos;
/*if(argc!=5)
	{
		printf("usage;./binary num\n");
		return;
	}*/
	num=atof(argv[2]);
	for(pos=31;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");
}


