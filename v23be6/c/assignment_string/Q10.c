//WAP to merge two string another string
#include<stdio.h>
void main()
{
	char s[20],s1[20],d[8];
	int i,j,k;

	printf("enter the two string\n");
	scanf("%s %s",s,s1);
	 for(i=0,j=0,k=0;i<d[8];i++)
	 {
	 	if((i%2)==0)
		{
		d[i]=s[j++];
		}
		else
		{
		d[i]=s1[k++];
		}
	}
//for(i=0;i<d[i];i++)
	printf("%s",d);
	printf("\n");
}
