#include<stdio.h>
char *my_strchr(const char *,char );
void main()
{
	char s[20],ch;

	printf("enter the string:\n");
	scanf("%s",s);

	printf("enter the charcter\n");
	scanf(" %c",&ch);
	
	char *x=my_strchr(s,ch);
	if(*x)
	printf(" present\n");
	else
	printf("not present\n");
}
char *my_strchr(const char *p,char ch)
{
	if(*p)
	{
		if(*p++==ch)
		return --p;
		my_strchr(p,ch);
	}
	else
	return p;

}
