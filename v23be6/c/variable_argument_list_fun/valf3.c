#include<stdio.h>
#include<stdarg.h>
int sum(char *n,...)
{
	va_list v;
	int i,sum,num;
	va_start(v,n);

		for(sum=0; ; )
		{
			num=va_arg(v,int);
			if(num==0)
			break;
			//printf("i love you\n");
			sum=sum+num;
		}
	return sum;
}

	
void main()
{
	int i=10,j=20,k=30,l;

	l=sum("hello",i,0,j,0);
	printf("l=%d\n",l);

	l=sum("hai",i,j,k,0);
	printf("l=%d\n",l);

}

