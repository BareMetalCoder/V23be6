#include<stdio.h>
#include<stdlib.h>
void main(int argc,char *argv[])
{
	if(argc!=2)
	{
		printf("usage:./my_strlen string\n");
		return;
	}
	int num=atoi(argv[1]);
	int firstdigit=0;
	for(firstdigit=num;firstdigit>=10;firstdigit/=10);
	printf("%d\n",firstdigit);
}
