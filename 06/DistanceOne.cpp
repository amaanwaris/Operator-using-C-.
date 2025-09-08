#include"iostream"
#include"class.h"

Distance::Distance(float val)
{
	cout<<"ONE_ARG:"<<endl;
	feet=val/12;
	inches = val-(feet*12);
	cout<<"ONe_ARG:"<<endl;
}
