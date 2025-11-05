//Accesing data in priavte object

#include<iostream>
using namespace std;
struct family
{
	private:
	int cash,gold;
	public:
	void set_data()
	{
		cin>>cash>>gold;
	}
	void get_data()
	{
		cout<<cash<<" "<<endl;
	}
};
int main()
{
	family f;
//	cout<<f.cash<<" "<<f.gold<<endl; error bcz cash and gold are private
	f.set_data(); //both function are accessible bcz thi declared in public 
	f.get_data();
}


