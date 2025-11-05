#include<stdio.h>
void main(int argc ,char **argv)
{
	int c=0;
	if(argc!=2)
	{
		printf("usage:/a.out file name\n");
		return;
	}
	FILE *fp;
	fp=fopen(argv[1],"r");
	char ch;
	while((ch=fgetc(fp))!=-1)
	printf("%c",ch);
	if("gets(s)")
	{
		c++;
	}
	printf("lines=%d\n",c);
}
  

