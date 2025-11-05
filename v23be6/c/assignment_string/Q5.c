//conjucative space delete 
#include<stdio.h>
void main()
{
	char s[20];
	int i,j;
	printf("enter the string\n");
	scanf("%[^\n]",s);

	for(i=0,j=0;s[i];i++)
	{
		if(s[i]==' '&& s[i+1]==' ')
		{
		for(j=i;s[j];j++)
			s[j]=s[j+1];
		i--;
		}
	}
	s[j++]=s[i];
	printf("%s\n",s);
}
