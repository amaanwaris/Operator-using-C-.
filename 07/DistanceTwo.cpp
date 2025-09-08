#include"iostream"
#include"class.h"

Distance::Distance(int ft, float in)
{
	cout<<"TWO_ARG:"<<endl;
	while(in>=12)
		{
		
			ft++;
			in-=12;
		}
		feet = ft;
		inches = in;

	cout<<"TWO_ARG:"<<endl;
}
