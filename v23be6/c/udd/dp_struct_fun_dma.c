#include<stdio.h>
#include<stdlib.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
void dma(struct st **p);
void main()
{
struct st *p;

	dma(&p);//call the function with passing address

	 printf("enter the rollno\n");
         scanf("%d",&p->rollno);
         printf("enetr the name\n");
         scanf("%s",p->name);
         printf("enter the marks\n");
         scanf("%f",&p->t_marks);
  
         printf("%d %s %f\n",p->rollno,p->name,p->t_marks);
}
void dma(struct st **p)
{
	//struct st *p;
	*p=malloc(sizeof(struct st));
//	return p;
}
