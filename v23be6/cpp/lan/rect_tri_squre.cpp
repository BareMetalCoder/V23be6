#include<iostream>
using namespace std;
float my_area(float a,float b)
{
	return a*b;
}
double my_area(double h,double b)
{
	return 0.5*h*b;
}
float my_area(float r)
{
	return 4*3.14*r*r;
}
main()
{
	float a=10,b=20;
	float area_rect=my_area(a,b);
	cout<<area_rect<<endl;

	double h=45,t=90;
	double area_tri=my_area(h,t);
	cout<<area_tri<<endl;

	float r=12;
	float area_sph=my_area(r);
	cout<<area_sph<<endl;
}
