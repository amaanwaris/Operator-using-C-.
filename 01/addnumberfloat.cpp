#include"header.h"
#include"declarations.h"

float Addition::addnumbers(float x, float y)
{
	cout<<__func__<<":Begin.(arg:float,float)"<<endl;
	sum=x+y;
	cout<<__func__<<"End"<<endl;
	return sum;
}
