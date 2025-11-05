#include<stdio.h>
void my_strcpy(char *p,char *q);
void main()
{
	char s[100],d[100];
	int n;
	printf("enter the string\n");
	scanf("%[^\n]",s);

//	printf("enter from which index want to copy\n");
//	scanf("%d",&n);

	printf("destination string:\n%s\n",d);
	my_strcpy(s,d);
	printf("destination string after copiying:\n%s\n",d);

}
void my_strcpy(char *p,char *q)
{
     static int i,j;
	if(p[i])
	{
		q[j++]=p[i++];
		my_strcpy(p,q);
		}
}
 
