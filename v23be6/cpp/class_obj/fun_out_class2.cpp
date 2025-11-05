#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data(int,int);
	void get_data();
};
void A::set_data(int x,int y)
{
	x=x;
	y=y;
}
void A::get_data()
{
	cout<<x<<" "<<y<<endl;
}
int main()
{
	A v;
	v.set_data(100,200);  
	v.get_data();
}

//output of above program is garbage values bcz data memebers & local variable names are same in this case result will be garbage
//value to avoid this 
