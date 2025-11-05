#include<stdio.h>
void my_strncpy(char *p,char *q,int n);
void main()
{
	char s[50],d[50];
	int n;
	printf("enter the string\n");
	scanf("%[^\n]",s);

	printf("enter from which index want to copy\n");
	scanf("%d",&n);

	printf("destination string:\n%s\n",d);
	my_strncpy(s,d,n);
	printf("destination string after copiying:\n%s\n",d);

}
void my_strncpy(char *p,char *q,int n)
{
	if(p[n-1])
	{
		*q++=p[n-1];
		my_strncpy(p,q,n+1);
		}

	else if(p[n-1]==0)
	*q=0;
}
 
