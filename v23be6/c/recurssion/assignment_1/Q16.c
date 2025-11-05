#include<stdio.h>
int my_strncmp(char *,char *,int);
void main()
{
	char s1[20],s2[20];
	int n;
	printf("enter first string\n");
	scanf("%s",s1);

	printf("enter second string\n");
	scanf("%s",s2);

	printf("enter which index\n");
	scanf("%d",&n);

	int cmp=my_strncmp(s1,s2,n);

	if(cmp)
	printf("both strings are equal\n");
	else 
	printf("both strings are not equal\n");
}
int my_strncmp(char *s1,char *s2,int n)
{
	if(n>=0)
	{
		if(s1[n-1]!=s2[n-1])
		return 0;
		my_strncmp(s1,s2,n-1);
	}
	else
	return 1;
}


