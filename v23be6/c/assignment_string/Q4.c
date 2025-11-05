//WAP to delete desired char only 2 times from string 
#include<stdio.h>
void main()
{
	char s[200],ch;
	int c=0,len,j,i;

	printf("enter the string \n");
	scanf("%s",&s[i]);

	printf("which char delete\n");
	scanf(" %c",&ch);
	len=sizeof(s)/sizeof(s[0]);

	for(i=0;i<len;i++)
	{
		if(s[i]==ch)
		{
		c++;
		if(c<=2)
		{
		for(j=i;j<len-1;j++)
		{
			s[j]=s[j+1];
		}
		len--;
		i--;
		}
	}
}
printf("string after deletion %s\n",s);
}
	

