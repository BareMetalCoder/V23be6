#include<stdio.h>
typedef struct st
{
	int rollno;
	char name[20];
	float t_marks;
}V;

void main()
{
	V s;
	FILE *fp=fopen("data","r");
	fscanf(fp,"%d %s %f",&s.rollno,s.name,&s.t_marks);
	printf("%d %s %f\n",s.rollno,s.name,s.t_marks);
}


	
