#include<stdio.h>
void main()
{
	char *str="hello world";
	char strary[]="hello world";
	printf("%d %d\n",sizeof(str),sizeof(strary));
	return 0;
}
