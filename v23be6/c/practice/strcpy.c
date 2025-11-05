#include<stdio.h>
void my_strcpy(const char *s,char *d);
void main()
{
	char s[50],d[50];
	printf("enter the string\n");
	scanf("%s",s);
	printf("source :%s\n",s);
	printf("dest :%s\n",d);
	//printf("enter the another string\n");
	//scanf("%s",d);
	my_strcpy(s,d);
	printf("dest :%s\n",d);
}
void my_strcpy(const char *s,char *d)
{	
	if(*s)
	{
		*d=*s;
		d++;
		s++;
		return my_strcpy(s,d);
	}
}
