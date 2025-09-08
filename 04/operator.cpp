#include"header.h"
#include"class.h"

int  Counter::operator++()
{	
	cout<<__func__<<"Begin."<<"operator call"<<endl;
	++count;
	cout<<__func__<<"End."<<"operator call end"<<endl;
	return count;
}
