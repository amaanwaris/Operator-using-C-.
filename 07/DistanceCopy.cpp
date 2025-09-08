#include"iostream"
#include"class.h"

Distance::Distance(Distance &c)
{
	cout<<"CPY_ARG:"<<endl;
	feet=c.feet;
	inches =c.inches;
	cout<<"CPY_ARG:"<<endl;
}
