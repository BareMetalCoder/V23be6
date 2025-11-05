#include<stdio.h>
double my_atof(const char *);
void main()
{
	char s[20]="12.554";
	float a=my_atof(s);
	printf("atof=%f\n",a);
}
double my_atof(const char *p)
{
	int i,num=0,div;
	double num1=0,temp=0;
	if(p[0]=='+' || p[0]=='-')
	i=1;
	else
	i=0;

		while(p[i]>='0' && p[i]<='9')
		num=num*10+p[i++]-48;

		if(p[i++]=='.')
		{
			div=10;
			while(p[i]>='0' && p[i]<='9')
			{
			//	div=div*10;
				num1=(p[i++]-48);
				temp=temp+(num1/div);
				div=div*10;
			}
		}
	num1=num+temp;
	

	if(p[0]=='-')
	num1=-num1;
	return num1;
}
