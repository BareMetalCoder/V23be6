#include<iostream>
using namespace std;
class Time
{
	int hr,min;
	public:
	Time()
	{
		cout<<"defult constructor"<<endl;
		hr=min=0;
	}
	void get_data()
	{
		cout<<"hr-"<<hr<<" "<<"min-"<<min<<endl;
	}
	//uisng assiognment operator
	Time operator=(int obj1)
	{
		hr=obj1/60;
		min=obj1%60;
	}
	//using parameterised operator
	Time(int n)
	{
		hr=n/60;
		min=n%60;
	}
};
main()
{
	Time t1;
	t1.get_data();
	int min;  //basic data type 
	cin>>min;
	t1=min;  //basic data type class data type
	t1.get_data();
}


