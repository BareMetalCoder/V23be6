//WAP count duplicate charcter

#include<stdio.h>
void main()
{
	char s[100];
	int l,i,j,k,c,len;
	
//	len=sizeof(s)/sizeof(s[0]);
	printf("enter the string\n");
	scanf("%s",s);
	for(l=0;s[l];l++);
	for(i=0,c=1;s[i];i++)
	{
		for(j=i+1;s[j];j++)
		{
			if(s[i]==s[j])
			{
				/*c++;
				for(k=j;s[k];k++)
				s[k]=s[k+1];
				;
				
				}*/


			
				
				for(k=j;k<l;k++)
				s[k]=s[k+1];
				len--;
				j--;
				c++;
			}
		}
	}
	if(c!=1)
	printf("i=%c c=%d\n",s[i],c);
//	printf("string after duplicate deleted \n%s\n",s);
}


