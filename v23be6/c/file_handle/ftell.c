#include<stdio.h>
void main(int argc,char **argv)
{
	if(argc!=2)
	{
		printf("usage:./a.out,char argv");
		return;
	}
	FILE *fp=fopen(argv[1],"r");
	printf("%ld\n",sizeof(fp));
	printf("%ld\n",sizeof(*fp));

	char ch;
	while ((ch=
}
