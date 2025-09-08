#include"header.h"
#include"class.h"

int Counter::operator++()
{
	cout<<" Opeartor Overloading function invoked"<<endl;
	++count;
	return 0 ;
}
