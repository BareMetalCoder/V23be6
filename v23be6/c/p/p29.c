#include<stdio.h>
void main()
{
	char a[0]="abcdefgh";
	int *ptr=a;
	printf("%c %c\n",ptr[0],ptr[1]);
}
