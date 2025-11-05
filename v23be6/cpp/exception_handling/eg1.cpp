#include<iostream>
using namespace std;
main()
{
	int num1,num2,result;
	cout<<"enter the number\n"<<endl;
	cin>>num1>>num2;
	try
	{
		if(num2==0)
		throw "divisible by zero";
		result=num1/num2;
		cout<<result<<":";
		cout<<"number is not divisible by zero"<<endl;
}
catch(const char *s)
{
	cout<<"exception:"<<endl;
}
cout<<"exit from main function"<<endl;
}
