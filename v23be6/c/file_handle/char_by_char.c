//Write a Program to Convert Lower to Upper and Upper to Lower Cases of a given file.

#include<stdio.h>
void main(int argc ,char **argv)
{
	if(argc!=2)
	{
		printf("usage:/a.out file name\n");
		return;
	}
	FILE *fp;
	fp=fopen(argv[1],"r");
	char ch;
	while((ch=fgetc(fp))!=-1)
	printf("%c",ch=ch^32);
}
	
