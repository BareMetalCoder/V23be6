#include<stdio.h>
void rec_char(const char *p)
{
	if(*p)
	{
		printf("%c",*p);
		rec_char(p+1);
	}
}
void main()
{
	char s[]="abcd";
	rec_char(s);
	printf("\n");
}

