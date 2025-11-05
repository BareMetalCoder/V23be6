//WAP count words given stringA

#include<stdio.h>
void main()
{
	char s[50];
	int i,len,l,c;

	printf("enter the string\n");
	scanf("%[^\n]",s);
	printf("the given string is :%s\n",s);

	for(l=0;s[l];l++);
	if(s[0]==' ')
		c=-1;
	else
		c=0;
	for(i=1;i<=l;i++)
	{
		if(s[i]==' ')
		{
			if(s[i]!=s[i+1])
				c++;
		}
		else if(s[i]=='\0' && s[i-1]!=' ')
			c++;
	}
	printf("c=%d\n",c);


}

