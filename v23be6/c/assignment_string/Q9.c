//WAP reverse all words 
#include<stdio.h>
void main()
{
	char s[100],ch;
	int i,j,k,l,a,t;

	printf("enter the string\n");
	scanf("%[^\n]",s);

	for(l=0;s[l];l++);
		for(i=0,k=i;i<=l;i++)
		{
		
		         if(s[i]==' '||s[i]=='\0')
			 {
			      j=i-1;
			 	for(k;k<j;k++,j--)
				{
					t=s[k];
					s[k]=s[j];
					s[j]=t;
				}
				k=i+1;
				
			}
		}
	

	printf("s=%s\n",s);
}


