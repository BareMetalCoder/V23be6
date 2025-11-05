//q12
#include<stdio.h>
 void rec_fun_rev_string(char *s,int length)
{
	static int i=0,t;
	if(i<length)
	{
		t=s[i];
		s[i]=s[length];
		s[length]=t;
		i++;
	
	 rec_fun_rev_string(s,length-1);

	}
	
}
void main()
{
	int i,j,length,t;
	char *result,s[20];
	printf("enter the string\n");
	scanf("%[^\n]",s);
	for(length=0;s[length];length++);
	rec_fun_rev_string(s,length-1);
	printf("after=%s\n",s);
}
