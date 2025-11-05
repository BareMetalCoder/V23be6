//WAP delete duplicate charcter
#include<stdio.h>
void main()
{
	char s[100];
	int len,i,j,k,c,n;
	
	len=sizeof(s)/sizeof(s[0]);
	printf("enter the string\n");
	scanf("%s",&s[i]);

	for(i=0;i<len;i++)
	{
		for(j=i+1;j<len;j++)
		{
			if(s[i]==s[j])
			{
			
				for(k=j;k<len;k++)
				s[k]=s[k+1];
				len--;
				j--;
			}
		}
	}
	printf("string after duplicate deleted \n%d\n",s[i]);
}


