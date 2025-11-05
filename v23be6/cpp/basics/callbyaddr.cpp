#include<iostream>
using namespace std;
void swap_data(int *a,int *b)
{
	cout<<"call by adress"<<endl;
	int t;
	t=*a;
	*a=*b;
	*b=t;
}
int main()
{
	int x=10,y=20;
	cout<<"x="<<x<<" "<<"y="<<y<<endl;
	swap_data(&x,&y);
	cout<<"x="<<x<<" "<<"y="<<y<<endl;
}
