//q12
#include<stdio.h>
void rec_fun_rev_arr(int *p,int *q)
{
          static int t;
          if(p<q)
         {
                  t=*p;
                  *p=*q;
                  *q=t;
		 rec_fun_rev_arr(p+1,q-1);
          }        
 }

void main()
{
	int a[6]={11,22,33,44,55,66};
	int ele,i,j,t,result;
	ele=sizeof(a)/sizeof(a[0]);
	rec_fun_rev_arr(a,a+5);
	for(i=0;i<ele;i++)
	printf("%d",a[i]);
}



