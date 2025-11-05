//q4
#include<stdio.h>

int rec_fun_sum(int num,int count)
{
	if(count==3)
        {
  	    return num%10;
          }
          return num%10+rec_fun_sum(num/10,count+1);
  }
  
  void main()
  {
          int result,num;
          printf("enter the number\n");
          scanf("%d",&num);
          result=rec_fun_sum(num,1);
          printf("result=%d",result);
 }
  

