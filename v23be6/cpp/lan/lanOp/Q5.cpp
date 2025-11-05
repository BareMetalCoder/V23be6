#include<iostream>
using namespace std;
class def
{
	int x,y;
	public:
	void set_data(int a,int b)
	{
		x=a,y=b;
	}
};
main()
{
	def *n;
	n.set_data(10,20);
}
