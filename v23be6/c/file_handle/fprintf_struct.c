#include<stdio.h>
typedef struct st
{
	int rollno;
	char name[20];
	float t_marks;
}V;

void main()
{
	V s={12,"abcd",12.5};
	FILE *fp=fopen("data","w");
	fprintf(fp,"%d  %s  %f ",s.rollno,s.name,s.t_marks);
}
	
