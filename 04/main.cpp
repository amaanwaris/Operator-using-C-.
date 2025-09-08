#include"header.h"
#include"class.h"

int main()
{
	int i;
	Counter c1;
	Counter c2(12);
	Counter c3(c2);
	cout<<__func__<<"Begin."<<endl;

	cout<<"c1="<<c1.display()<<endl;
	cout<<"c2="<<c2.display()<<endl;
	cout<<"c3="<<c3.display()<<endl;
	i=0;
	Counter c4 = ++c1;
	cout<<"i="<<i<<endl;
	cout<<"c1="<<c1.display()<<endl;
	cout<<"c2="<<c2.display()<<endl;
	cout<<"c3="<<c3.display()<<endl;
	cout<<"c4="<<c4.display()<<endl;

	++i;
	++c1;
	++c2;
	++c3;
	++c4;
	cout<<"i="<<i<<endl;
	cout<<"c1="<<c1.display()<<endl;
	cout<<"c2="<<c2.display()<<endl;
	cout<<"c3="<<c3.display()<<endl;
	cout<<"c4="<<c4.display()<<endl;


	return 0;
}
