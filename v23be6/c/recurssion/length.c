#include<stdio.h>
int my_strlen(const char *p)
{
	if(*p)
	return 1 +my_strlen(p+1);
	else
	return 0;
}

void main()
{
	char s[]="abcd";
	int l;
	l=my_strlen(s);
	printf("l=%d\n",l);
}

