//string length finding
#include<stdio.h>
void main()
{
	char s[100],*p;
	int c;

	printf("enter the string\n");
	gets(s);

	p=s;
	 c=0;
	 while(*p!='\0')
	 {
	 	c++;
		p++;
	}
	printf("the length of string %d",c);
}

