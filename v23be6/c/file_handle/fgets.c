#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main(int argc,char **argv)
{
	if(argc!=3)
	{
		printf("usage:./a.out string/word filename\n");
		return;
	}
	FILE *fp;
	fp=fopen(argv[2],"r");
	if(fp==0)
	{
		printf("file not present\n");
		return;
	}
	char ch;
	int c=0,c1=0;
	while((ch=fgetc(fp))!=-1)
	{
		c++;
		if(ch=='\n')
		{
			if(c>c1)
			c1=c;
			c=0;
		}
	}
	rewind(fp);
	char *s=malloc(c1+1);
	while(fgets (s,c1+1,fp))
	if(strstr(s,argv[1]))
	printf("%s\n",s);
}

