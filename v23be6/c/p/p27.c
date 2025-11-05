#include<stdio.h>
void main()
{
	char *p="hai friends",*p1=p;
	while(*p!='\0')
	++*p++;
	printf("%s %s\n",p,p1);
}
