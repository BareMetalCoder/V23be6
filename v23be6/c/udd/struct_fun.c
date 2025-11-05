#include<stdio.h>
struct one
{
	int i;
	char ch;
	float f;
};
void print(int i,char ch,float f);
void print1(struct one);
void print2(struct one *);
void main()
{
	struct one v={10,'a',45.3};
	print2(&v); 
	print1(v);
	print(v.i,v.ch,v.f);
	printf("%d %c %f\n",v.i,v.ch,v.f);
}
void print2(struct one *p)
{
	printf("%d %c %f\n",p->i,p->ch,p->f);
	p->i=50;
}
void print1(struct one v)
{
	//printf("%d %c %f\n",v.i,v.ch,v.f);
//	v.i=50;
	printf("%d %c %f\n",v.i,v.ch,v.f);
}
void print(int i,char ch,float f)
{	
//	printf("%d %c %f\n",i,ch,f);
//	v.i=50;
	printf("%d %c %f\n",i,ch,f);
}


