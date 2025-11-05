//WAP sort in any order

#include<stdio.h>
#include<string.h>
void main()
{
	char s[100];
	int i,l,t,j;

	//len=sizeof(s)/sizeof(s[0]);
	printf("enter the string\n");
	scanf("%s",s);
	printf("before\n");
	for(l=0;s[l];l++);
	printf("%s",s);
	printf("\n");

	for(i=0;i<l-1;i++)
	{
		for(j=0;j<l-1-i;j++)
		{
			if(s[j]>s[j+1])
			{
				t=s[j];
				s[j]=s[j+1];
				s[j+1]=t;

		}
	}
	printf("after\n");
	//for(i=0;i<l-1;i++)
	printf("%s",s);
}
	printf("\n");


}





/*	char s[100];
	int i,j,t,len;

//	printf("enter the string\n");
//	scanf("%d",&n);
	len=sizeof(s)/sizeof(s[0]);
	printf("enter the number\n");
	for(i=0;i<len;i++)
	scanf("%s",s[i]);

	for(i=0;i<len-1;i++)
	{
		for(j=i+1;j<len;j++)
		{
			if(strcmp(s[i],s[j])>0)
			{
				strcpy(t=s[i]);
				strcpy(s[i],s[j]);
				strcpy(s[j],t);
			}
		}
	}
	printf("sorted string in asending order\n");
	for(i=0;i<len;i++)
	printf("%s\n",s[i]);
	printf("\n");


}*/


