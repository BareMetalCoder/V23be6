#include<stdio.h>
/*void my_strupr(char *p)
{
	int i;
	for(i=0;p[i];i++)
	{
		if(p[i]<='a' && p[i]>='z')
		p[i]=p[i]-32;
	}
	printf("p=%s",p);
}*/



/*int my_strcmp(const char *s1,const char *s2)
{
	int i;
	for(i=0;s1[i];i++)
	{
		if(s1[i]!=s2[i])
		break;
	}
	return s1[i]-s2[i];
}*/


/*void my_strrev(char *p)
{
	int i,l;
	for(l=0;p[l];l++);

	for(i=l-1;i>=0;i--)
	printf("%c",p[i]);
	printf("\n");*/

	/*char *q,t;
	q=p;
	while(*q)
	q++;
	q--;

	while(p<q)
	{
	t=*p;
	*p=*q;
	*q=t;
	p++;
	q--;
}*/


void my_strcpy( char *s,char *d)
{
	int i;
	for(i=0;s[i];i++)
		d[i]=s[i];
		d[i]='\0';
	printf("%c",d[i]);
}



const char *my_strchr( char *p,char ch)
{
	int i;
	for(i=0;p[i];i++)
	{
		if(p[i]==ch)
		return p[i];
	}
	return 0;
}



/*int my_strlen(const char *p)
{
	int i;
	for(i=0;p[i];i++);
	return i;
}*/


/*void my_print(char *s)
{
	int i;
	printf("%s",s);
	for(i=0;s[i];i++)
	printf("%c\n",s[i]);
	printf("\n");
}*/
void main()
{

	char s[20],ch;
	/*printf("enter the string\n");
	scanf("%s",s);
	my_print(s);
	my_strupr(s);
	my_print(s);*/


	/*int r=my_strcmp(s1,s2);
	if(r==0)
	printf("s1==s2\n");
	else if(r>0)
	printf("s1>s2\n");
	else 
	printf("s1<s2\n");*/

//	my_print(q);
	//my_strrev(s);
//	my_strcpy(s,d);
//	my_print(q);
	
char p;
	printf("enter the string\n");
	scanf("%s",s);
	printf("enter the char\n");
	scanf(" %c",&ch);
	while(p=my_strchr(s,ch))
	my_strcpy(p+1,p);
	printf("after s=%s\n",s);
	//int l=my_strlen(s);
	//printf("length=%d\n",l);
}
		
