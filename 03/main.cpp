#include"header.h"
#include"class.h"

int main()
{
	int i;
	Counter c1;
	Counter c2(12);
	Counter c3(c2);
	cout<<__func__<<"Begin."<<endl;

	i=0;
	cout<<"i="<<i<<endl;
	cout<<"c1="<<c1.display()<<endl;
	cout<<"c2="<<c2.display()<<endl;
	cout<<"c3="<<c3.display()<<endl;

	++i;
	++c1;
	++c2;
	++c3;
	cout<<"i="<<i<<endl;
	cout<<"c1="<<c1.display()<<endl;
	cout<<"c2="<<c2.display()<<endl;
	cout<<"c3="<<c3.display()<<endl;


	return 0;
}
