#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

typedef struct student
{
	int rollno;
	char name[20];
	float marks;
	struct student *next;
}CSLL;

void add_begin(CSLL **);
void print_node(CSLL *);
void add_end(CSLL **);
int count_node(CSLL *);
void delete_node(CSLL **);

