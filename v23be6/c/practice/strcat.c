#include<stdio.h>
void my_strcat(const char *, char *d);
int my_strlen(char *d);
void main()
{
	char s[100],d[100];
	printf("enter the two strings\n");
	scanf("%s %s",s,d);
	printf("before:s=%s & d=%s\n",s,d);
	my_strcat(s,d);
	printf("after: s=%s & d=%s\n",s,d);
}
void my_strcat(const char *s,char *d)
{	
	int i,j;
	int l=my_strlen(d);
	for(i=0,j=l;s[i];i++,j++)
	d[j]=s[i];
	d[j]=s[i];
}
int my_strlen(char *d)
{
	int i;
	for(i=0;d[i];i++);
	return i;
}
