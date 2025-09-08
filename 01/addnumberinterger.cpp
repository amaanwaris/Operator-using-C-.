#include"header.h"
#include"declarations.h"

int Addition::addnumbers(int x, int y)
{
	cout<<__func__<<":Begin.(arg: int , int)"<<endl;
	sum=x+y;
	cout<<__func__<<"End"<<endl;
	return sum;
}
