//WAP to check palindrome or not
#include<stdio.h>
void main()
{
	int i,j,k,l;
	char s[20];
	printf("enter the string\n");
	scanf("%s",s);
	for(l=0;s[l];l++);
	for(j=0,i=l-1;i>j;i--,j++)
	{
	if(s[j]!=s[i])
	break;
	}
	if(s[i]==s[j])
	printf("%s is palindrome\n",s);
	else
	printf("%s is not palindrome\n",s);
}


