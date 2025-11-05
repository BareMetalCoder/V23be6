#include<stdio.h> 
int my_strstr(const char *,const char *);
void main()
{
	char m[50],s[10];
	int i,j;
	printf("enter the string\n");
	scanf("%s",m);
	printf("enter substring\n");
	scanf("%s",s);

const char *p=my_strstr(m,s);
if(p==0)
printf("not present\n");
else
printf("present\n");
}

int my_strstr(const char *m,const char *s)
{
int i,j,c=0;

	for(i=0;m[i];i++)
	{
		if(m[i]==s[0])
		{
			for(j=1;s[j];j++)
				if(m[i+j]!=s[j])
				break;

			if(s[j]=='\0')
			return m+i;
		}
	}
	return 0;
}
