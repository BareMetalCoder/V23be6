#include<stdio.h>
#include<unistd.h>

void main()
{
  /*printf("hello..\n");

  l1:
  printf("hey...\n");
  sleep(1);
  goto l1;
  printf("bye...\n");*/


 //only 10 times print hey--------------------------------

/* int c=0;
 printf("hello...\n");
 l1:
 c++;
 printf("hey...\n");
 sleep(1);
 if(c<10)
 goto l1;
 printf("bye....\n");*/

 //user define how many time----------------------------------------


/* int c=0,n;
 printf("hello.....\n");
 scanf("%d",&n);
 l1:
 c++;
 printf("hey...\n");
 sleep(1);
 if(c<n)
 goto l1;
 printf("bye....\n");*/



 //PRINTING TRABLE----------------------------------
 
 /*int num,i=1;
 printf("enter the number..\n");
 scanf("%d",&num);
 l1:
 printf("%d * %d=%d\n",num,i,num*i);
 i++;
 if(i<=10)
 goto l1;*/

//reverse printing.---------------------------------------------

 /*int num,i=10;
 printf("enter the number..\n");
 scanf("%d",&num);
 l1:
 printf("%d * %d=%d\n",num,i,num*i);
 i--;
 if(i>=1)
 goto l1;*/


// binary number print----------------------------

/*unsigned int num,pos=31;
printf("enter the number...\n");
scanf("%d",&num);
l1:
printf("%d",num>>pos&1);
pos--;
if(pos>=1)
goto l1;
printf("\n");*/


int num,pos=31,count=0;
printf("enter the number...\n");
scanf("%d",&num);
l1:
printf("%d",num>>pos&1);
if((num>>pos&1)==1)
count++;
pos--;
if(pos>=0)
goto l1;
printf("\n");
printf("%d",count);


}


