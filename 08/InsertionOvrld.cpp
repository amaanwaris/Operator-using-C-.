#include"header.h"
#include"class.h"

ostream& operator<<(ostream& in,const Distance& b)
{

	cout<<"Begin "<<"InsertionOvrld"<<endl;
	in<<"("<<b.feet<<"\'"<<"->"<<b.inche<<"\")"<<endl;
	cout<<"End "<<"InsertionOvrld"<<endl;
	return in;
}
