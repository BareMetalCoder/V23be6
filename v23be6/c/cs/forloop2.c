#include<stdio.h>
void main()
{
/*int i,num,sum,mul;
printf("enter the number\n");
scanf("%d",&num);
for(i=1,sum=0,mul=1;i<=num;i++)
{
if(num%i==0)
{
  printf("%d\n",i);
  if(i%2==0)
     sum=sum+i;
     else
      mul=mul*i;
 }
 
 }

 printf("sum=%d mul=%d\n",sum ,mul);

--------------------------------------------------------------

int i,num;
printf("enter the  number\n");
scanf("%d",&num);
for(i=1;i<=num;i++)
{
  if(!(num%i)) 
       {
          if(!(i%3))
          printf("%d\n",i);
}
}

---------------------------------------------------
int num,i,sum=0;
printf("emter the number\n");
scanf("%d",&num);
for
(i=1;i<=num;i++)
{
if(!(num%i))
printf("%d",i);
sum=sum+i;
}
printf("sum=%d\n",sum);


//WAP prime number -----------------------------------------

int num,i,c;
printf("enter the number\n");
scanf("%d",&num);
for(i=1,c=0;i<=num;i++)
{
  if(num%i==0)
  c++;
  }
 	 
		if(c==2)
		printf("yrs it id prime number\n");
		else
		printf("not a prime number\n");
	
-----------------------------------------------------------

int num,i,c;
printf("enter the number");
scanf("%d",&num);
for(i=2,c=0;i<num;i++)
{
	if (num%i==0)
	c++;
}
	if (c==0)
	printf("yes prime");
	else
	printf("no prime");

*///-----------------------------------------------------


//using brek statement------------------------------------

int num,i,c;
printf("enter the number\n");
scanf("%d",&num);
for(i=2;i<num;i++)
{
	if(num%i==0)
	break;
	}
		if(i==num)
		
	printf("yes prime\n");
	else
	printf("no prime\n");
}

