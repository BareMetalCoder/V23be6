#include<stdio.h>
void main()
{
	int i=10;
	float f=23.5;
	char s[20];
//	printf("i=%d f=%f\n",i,f);
	sprintf(s," i=%d f=%f\n",i,f);
	printf("s=%s\n",s);
}

