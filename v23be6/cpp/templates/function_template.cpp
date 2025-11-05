/*function tempalte aree special functions that can operate with generic types.
this allows us to create a fuction template whoase functionally can adopted to more
then one type or class without repeating the entire code for each type*/

#include<iostream>
using namespace std;
template <class v23>
int swap_data(v23 &a,v23 &b)
{
	v23 temp;
	temp=a;
	a=b;
	b=temp;
}
main()
{
int x,y;
       cout<<"enter the int value"<<endl;
       cin>>x>>y;
       cout<<x<<" "<<y<<endl;
       swap_data(x,y);
       cout<<x<<" "<<y<<endl;

       char x1,y1;
       cout<<"enter the charcter value"<<endl;
       cin>>x1>>y1;
       cout<<x1<<" "<<y1<<endl;
       swap_data(x1,y1);
       cout<<x1<<" "<<y1<<endl;
}

