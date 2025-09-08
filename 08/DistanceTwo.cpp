#include"header.h"
#include"class.h"

Distance::Distance(int ft , float in)
{

	cout<<"Begin"<<"TWO"<<endl;
	while(in>=12)
	{
		ft++;
		in-=12;
	}	
	cout<<"End"<<"TWO"<<endl;
}
