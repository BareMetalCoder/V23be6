#include<stdio.h>
#include<stdlib.h>
void main(int argc,char **argv)
{
	if(argc!=4)
	{
		printf("usage:./a.out filename oldchar newchar\n");
		return;
	}
		FILE *fp;
		fp=fopen(argv[1],"r+");
		if(fp==0)
		{
			printf("file not present\n");
			return;
		}

////////////find size of file///////////////////		
	int c=0,i=0;
	char ch;
	while((ch=fgetc(fp))!=-1)
	{
		c++;
	}
	rewind(fp);

////////////////dma for char array////////////////

char *s=malloc(c+1);

///////////cpoy file into array//////////////////

while((ch=fgetc(fp))!=-1)
s[i++]=ch;
s[i]='\0';
rewind(fp);

//////////////replace char in string in file//////////

for(i=0;i<s[i];i++)
if(s[i]==argv[2][0])
s[i]=argv[3][0];

///////////////write char by char string in file///////////

for(i=0;s[i];i++)
fputc(s[i],fp);
}

