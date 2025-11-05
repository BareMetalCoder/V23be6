#include<iostream>
using namespace std;
struct student
{	
	int x;
	void test()  //function in structure in c++ possible 
	{
		int y;
		cout<<"tset function int struct"<<endl;
	}
};
int main()
{
	struct student s;
	s.x=10;
	s.test();
}

