#include"header.h"
#include"class.h"

Counter::Counter(Counter &c)
{	
	cout<<__func__<<"Begin."<<"Copy costurctor call"<<endl;
	count=c.count;
	cout<<__func__<<"End."<<"Copy costurctor call"<<endl;
}
