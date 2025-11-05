//Q2. WAP to print 0 to 31 fabinocci series
#include<stdio.h>
void main()
{
	int a=0, b=1, c, i;
	printf("%d %d ",a,b);
	for(i=0; i<=31; i++)
	{
		c = a+b;
		if(c>=31)
		break;
		printf("%d ",c);
		a = b;
		b = c;
	}
	printf("\n");

}
//another logic

/*void main()
{
	int f=0,s=1,next;
	printf("fabonacci series between 0 t0 31:\n");
	while(f<=31)
	{
	printf("%d",f);
	next=f+s;
	f=s;
	s=next;
}
}*/
	
