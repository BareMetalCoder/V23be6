#include<iostream>
using namespace std;
int division(int num1,int num2)
{
	if(num2==0)
	throw "zero";
	else
	return num1/num2;
}
main()
{
	int num1,num2,result;
	cout<<"enter the number\n"<<endl;
	cin>>num1>>num2;
	try
	{

		result=division(num1,num2);
		cout<<result<<":";
		cout<<"number is not divisible by zero"<<endl;
}
catch(const char *s)
{
	cout<<"exception:"<<endl;
}
cout<<"exit from main function"<<endl;
}
