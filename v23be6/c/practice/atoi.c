#include<stdio.h>
int my_atoi(char *);
void main()
{
	char s[5]="43221";
	int a=my_atoi(s);
	printf("atoi=%d\n",a);
}
int my_atoi(char *p)
{
	int i;
	int num=0;
	if(p[0]=='+' || p[0]=='-')
	i=1;
	else
	i=0;

	for( ;p[i];i++)
	{
		if(p[i]>='0' && p[i]<='9')
		num=num*10+p[i]-48;
		else
		break;
	}
	if(p[0]=='-')
	num=-num;
	return num;
}
