#include<stdio.h>
void main(int argc,char **argv)
{
	if(argc!=3)
	{
		printf("usage:./a.out src file detination file\n");
		return;
	}
	FILE *sf,*df;
	sf=fopen(argv[1],"r");
	if(sf==0)
	{
		printf("src file not present\n");
		return;
	}
	char ch;
	int i;
	for(i=2;i<argc[1];i++)
	{

		df=fopen(argv[2],"w");
		while((ch=fgetc(sf))!=-1)
		fputc(ch,df);
		rewind(sf);
	}
}

