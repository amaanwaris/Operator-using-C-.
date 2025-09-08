#include"header.h"
#include"class.h"

Counter  Counter::operator++()
{	
	cout<<__func__<<"Begin."<<"operator call"<<endl;
	Counter temp(*this);// current storage data for temp.
	++count;
	//temp.count=count;
	cout<<__func__<<"End."<<"operator call end"<<endl;
	return temp; // and return and delete data.
}
