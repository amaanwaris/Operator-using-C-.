#include"header.h"
#include"class.h"

istream& operator>>(istream& in, Distance& b)
{

	cout<<"Begin "<<"input"<<endl;
	in>>b.feet>>b.inche;
	cout<<"End "<<"input"<<endl;
	return in;
}
