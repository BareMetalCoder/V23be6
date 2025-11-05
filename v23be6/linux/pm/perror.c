#include"header.h"
void main()
{
	FILE *fp=fopen("data","r");
	if(fp==0)
	{
		perror("fopen");
		return;
	}
	printf("file present\n");
}
