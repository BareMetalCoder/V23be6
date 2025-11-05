#include<iostream>
using namespace std;
class sample
{
public:
	void set_data(char c)
	{
		ch=c;
	}
	void get_data()
	{
		cout<<a<<ch<<endl;
	}
private:
	int a;
	char ch;
};
main()
{	sample s;
	s.set_data('A');
	s.get_data();
}

