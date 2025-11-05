#include<stdio.h>
void my_print(const char *p);
int my_strlen(const char *p);
const char * my_strchr(const char *p ,char ch);
void my_strcpy(const char *s,char *d);
void my_strrev(char *p)
{
	char *q,t;
	q=p;
	while(*q)
	q++;
	q--;

	while(p<q)
	{
		t=*p;
		*p=*q;
		*q=t;
		q++;
		p--;

	}

	/*for(i=0;s[i];i++)
	d[i]=s[i];
	d[i]='\0';*/


	/*for(i=0;p[i];i++)
	{ 
		if(p[i]==ch)
		return p+i;
	}
	return 0;*/


	/*for(i=0;p[i];i++);
	return i;*/

	/*for(i=0;p[i];i++)
	printf("%c",p[i]);
	printf("\n");*/
}
void my_print(const char *p)
{
	int i;
	for(i=0;p[i];i++)
	printf("%c",p[i]);
	printf("\n");
}
void main()
{
	
	char s[10],d[10],ch;
	printf("enter the string\n");
	scanf("%s",s);
//	printf("enter the d\n");
//	scanf("%s",d);
	my_print(s);
	my_strrev(s);
	my_print(s);
	/*printf("enter the char\n");
	scanf(" %c",&ch);
	const char *p=my_strchr(s,ch);
	if(p==0)
	printf("not present");
	else
	printf("present\n");*/

	/*int l=my_strlen(s);
	printf("length=%d\n",l);*/

	//my_print(s);
}


