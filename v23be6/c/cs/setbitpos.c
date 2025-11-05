#include<stdio.h>
void main()
{
   int num,pos,op,c=0;
   printf("enter the number...\n");
   scanf("%d",&num);
   l1:
   printf("enter the bit pos(0 to 31).....\n");
   scanf("%d",&pos);
      if(pos>=0 && pos<=31)
                          {
			    printf("enter the op\n1)set\n2)clear\n3)comp\n");
			    scanf("%d",&op);
			    if(op==1)
			    {
			        num=num|1<<pos;
				printf("num=%d\n",num);
			    }	
			    else if (op==2)
			    {
			        num=num&~(1<<pos);
				printf("num%d\n",num);
		            }
			    else if(op==3)
			    {
			        num=num^1<<pos;
				printf("num=%d\n",num);
			    }
			    else
			        printf("unknown pos ...\n");
			}
	else 
	{
	  c++;
	  printf("wrong bit pos as input....\n");
	  if(c<3)
	  goto l1;
	}
}	
