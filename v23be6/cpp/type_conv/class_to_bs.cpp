#include<iostream>
using namespace std;
class Time
{
	int hr,min;
	public:
	Time()
	{
		cout<<"enter the hours and min"<<endl;
		cin>>hr>>min;
	}
	void get_data()
	{
		cout<<"hr-"<<hr<<" "<<"min-"<<min<<endl;
	}
 operator int() //conversion tekes place
	{
		return hr*60+min;
	}
};
main()
{
	Time t1;
	t1.get_data();
	int min;  //basic data type 
	min=t1;  //basic data type class data type
	cout<<"total no of minute"<<endl;
	t1.get_data();
}


