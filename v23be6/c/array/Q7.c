#include<stdio.h>
void main()
{
	int l,sl,ele,i;
	printf("enter the array size\n");
	scanf("%d",&ele);
	int a[ele];
	printf("enter the array element\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	if(a[0]>a[1])
	{
		l=a[0];
		sl=a[1];
	}
	else
	{
		l=a[1];
		sl=a[0];
	}
	for(i=2;i<ele;i++)
	{
		if(a[i]>l)
		{
			sl=l;
			l=a[i];
		}
		else if((a[i]>sl) && (a[i]!=l))
		sl=a[i];
	}
	printf("second lasrgest:%d largest=%d\n",sl,l);
}
