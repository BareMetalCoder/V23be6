#include<stdio.h>
void main(int argc,char **argv)
{
	if(argc!=2)
	{
		printf("usage:./a.out filename\n");
		return;
	}
	FILE *fp;
	fp=fopen(argv[1],"r");

	char ch;
	while((ch=fgetc(fp))!=-1)
	printf("%c",ch);
}

