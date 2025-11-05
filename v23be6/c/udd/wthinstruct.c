#include<stdio.h>
struct st
{
//	int rollno;
//	char name[20];
//	float t_marks;
	struct date 
	{
		int day;
		int month;
		int year;
	}dob,doj;
};
void main()
 {
         struct st v;
         v.dob.day=1;
         v.dob.month=2;
         v.dob.year=2025;

         v.doj.day=2;
         v.doj.month=2;
         v.doj.year=2024;

 printf("dob: %d:%d:%d\n",v.dob.day,v.dob.month,v.dob.year);
 printf("doj: %d:%d:%d\n",v.doj.day,v.doj.month,v.doj.year);
 }



