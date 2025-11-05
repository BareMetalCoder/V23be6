

//Q. WAP to reverse the bits of given character.......................
//ex.  i/p char 'o'//in ascii 79
   // before i/p: 0100 1111
   // After o/p: 1111 0010  


#include<stdio.h>
void main()
{
 	int num,pos,m,n,i,j;
	char ch;
	printf("enter the  number\n");
	scanf("%c",&ch);
	printf("before the shift=%c\n",ch);
	for(pos=7;pos>=0;pos--)
	printf("%d",ch>>pos&1);
	printf("\n");

		for(i=0,j=7;i<j;i++,j--)
		{
			m=ch>>i&1;//cheking the i th bit 
			n=ch>>j&1;//cheking the j th bit
			if(m!=n)
			{
				ch=ch^1<<i;
				ch=ch^1<<j;
			}
		}
	printf("after the shift=%c\n",ch);
	for(pos=0;pos<=0;pos++)
	printf("%d",ch>>pos&1);
	printf("\n");
}


