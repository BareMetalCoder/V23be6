#include<stdio.h>
void main()
{
	int i;
	char ch,ch1,s[50];
	printf("enter the string\n");
	scanf("%s",s);
	
	printf("enter the charcter\n");
	scanf(" %c",&ch);

	printf("which charcter want you\n");
	scanf(" %c",&ch1);
	for(i=0;s[i];i++)
	{
		if(s[i]==ch)
		s[i]=ch1;
	}
	printf("after:%s",s);
}
