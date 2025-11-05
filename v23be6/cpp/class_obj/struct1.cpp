//why the sizeof empty struct in c++ 1 byte
//ans: to show the varible existesnce c++ compiler creating 1 byte of memory as for the standard

#include<iostream>
using namespace std;
struct student
{
	void test()
	{
		cout<<"test functioin in struct"<<endl;
	}
};
int main()
{
	struct student s;
	s.test();
}

