#include<stdio.h>
#include<string.h>
void main()
{
	char *str="hello world\n";
	char  strc="good morning\n";
	strcpy(strc,str);
	printf("%s\n",strc);
}
