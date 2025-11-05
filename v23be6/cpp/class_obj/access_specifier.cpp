#include<iostream>
using namespace std;
class family
{
	int cash,gold;
	void set_data()
	{
		cin>>cash>>gold;
	}
	public:
	void get_data()
	{
		set_data(); //accessing private member function
		cout<<cash<<" "<<gold<<endl;
	}
};
int main()
{
	family f;
	f.get_data();
}

//note: at least one function present in public section to access private memeber of class



	

