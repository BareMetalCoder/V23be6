//vowels count 
#include<stdio.h>
void main()
{
	int i,c=0;
	char s[20],ch;

	printf("enter the string \n");
	scanf("%s",s);

	for(i=0;s[i];i++)
	{
		if(s[i]=='a' ||s[i]=='e' || s[i]=='o'|| s[i]=='i' || s[i]=='u')
		c++;
	
	}
	printf("vowels is %d times  present\n",c);
}
		




