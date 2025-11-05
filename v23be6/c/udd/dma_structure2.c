#include<stdio.h>
#include<stdlib.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
void main()
{
	int i;
	struct st *p[3];
	for(i=0;i<3;i++)
	p[i]=malloc(sizeof(struct st));
	for(i=0;i<3;i++)
	{
	 	printf("enter the rollno\n");
         	scanf("%d",&p[i]->rollno);
         	printf("enetr the name\n");
         	scanf("%s",p[i]->name);
         	printf("enter the marks\n");
         	scanf("%f",&p[i]->t_marks);
	}
	for(i=0;i<3;i++)
	printf("%d %s %f\n",p[i]->rollno,p[i]->name,p[i]->t_marks);

	for(i=0;i<3;i++)
	{
		free(p[i]);
		p[i]=0;
	}

}


		

	
