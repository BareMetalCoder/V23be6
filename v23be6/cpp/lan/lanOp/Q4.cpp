#include<iostream>
using namespace std;
class ab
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
	ab n;
	n.set_data(10,20,30);
}
