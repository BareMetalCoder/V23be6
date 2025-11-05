//q13
#include<stdio.h>
int  rec_fun_count_string(char *s,char ch)
 {
 	static int i=0,c=0;
         if(s[i])
          {
                  if(s[i]==ch)
                  c++;
		  i++;
		  return rec_fun_count_string(s,ch);
          }
	  else
	  return c;
  
  }

void main()
{
	int i,c=0,result;
	char s[20],ch;
	printf("enter the string\n");
	scanf("%s",s);
	printf("Enter the char\n");
	scanf(" %c",&ch);
	result=rec_fun_count_string(s,ch);
	printf("result=%d",result);
}
/*int  rec_fun_count_string(char *s,char ch);

	for(i=0;s[i];i++)
	{
		if(s[i]==ch)
		c++;
	}
	printf("c=%d",c);
}*/
