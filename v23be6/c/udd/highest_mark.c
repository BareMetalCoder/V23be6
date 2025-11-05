#include<stdio.h>
#include<string.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
void main()
{
	int ele,i,op,j;
	float l;
	struct st a[3],t;
	ele=sizeof(a)/sizeof(a[0]);

	for(i=0;i<ele;i++)
	{
		printf("enter the roll number:\n");
		scanf("%d",&a[i].rollno);
		printf("enter the name:\n");
		scanf(" %s",a[i].name);
		printf("enter the marks:\n");
		scanf("%f",&a[i].t_marks);
	}
	printf("the student sho scored highest marks\n");
	for(i=1;i<ele;i++)
	{
		if(a[i].t_marks>a[i+1].t_marks)
		{
			l=a[i].t_marks;
		}
	}
	for(i=0;i<ele;i++)
	{
		if(a[i].t_marks>l)
		{
			printf("%d %s\n",a[i].rollno,a[i].name);
		}
	}


}	

/*	printf("%d %s %f\n",a[i].rollno,a[i].name,a[i].t_marks);
	}
	printf("enter the option of sorting:\n");
	printf("1)for rollno wise\n2) for name wise\n3) for marks wise\n");
	scanf("%d",&op);

	if(op==1)
	{
		for(i=0;i<ele-1;i++)
		{
			for(j=0;j<ele-1-i;j++)
			{
				if(a[j].rollno>a[j+1].rollno)
				{
					t=a[j];
					a[j]=a[j+1];
					a[j+1]=t;
				}
			}
		}
	}
	else if(op==2)
	{
		for(i=0;i<ele-1;i++)
		{
			for(j=0;j<ele-1-i;j++)
			{
				if(strcmp(a[j].name,a[j+1].name)>0)
				{
					t=a[j];
					a[j]=a[j+1];
					a[j]=t;
				}
			}
		}
	}
	else if(op==3)
	{
		for(i=0;i<ele-1;i++)
		{
			for(j=0;j<ele-1-i;j++)
			{
				if(a[j].t_marks>a[j+1].t_marks)
				{
					t=a[j];
					a[j]=a[j+1];
					a[j+1]=t;
				}
			}
		}
	}
	printf("after\n");
	for(i=0;i<ele;i++)
	printf("%d %s %f\n",a[i].rollno,a[i].name,a[i].t_marks);
}
*/
