#include"header.h"
#include"class.h"

int main()
{
	Counter c1,c2;
	cout<<__func__<<"Begin."<<endl;

	int i=0;
	cout<<"i="<<i<<endl;
	cout<<"c1="<< c1.get_count()<<endl;
	cout<<"c2"<< c2.get_count()<<endl;

	++i;
	++c1;
	++c2;
	cout<<"i="<<i<<endl;
	cout<<"c1="<< c1.get_count()<<endl;
	cout<<"c2="<< c2.get_count()<<endl;
	cout<<__func__<<"End."<<endl;

	++i;
	++c1;
	++c2;
	cout<<"i="<<i<<endl;
	cout<<"c1="<< c1.get_count()<<endl;
	cout<<"c2="<< c2.get_count()<<endl;
	cout<<__func__<<"End."<<endl;


	return 0;
}
