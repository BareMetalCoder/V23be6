#include<stdio.h>
void main()
{
int i=10,j=20,k=30,l=40,m=50,r;
r=i&&(j=200)||(k=300)&&(l=400)||(m=500);


printf("i=%d,j=%d,k=%d,l=%d,m=%d,r=%d\n",i,j,k,l,m,r);
}

