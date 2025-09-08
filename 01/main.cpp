#include"header.h"
#include"declarations.h"

int main()
{
	char x,y;
	int a,b;
	float c,d;
	Addition obj;
	cout<<__func__<< "Begin."<<endl;

	cout<<__func__<< "Enter 2 interger number"<<endl;
	cin>>a>>b;
	cout<<__func__<< "Result"<<obj.addnumbers(a, b)<<endl;

	cout<<__func__<< "Enter 2 float number"<<endl;
	cin>>c>>d;
	cout<<__func__<< "Result"<<obj.addnumbers(c, d)<<endl;

	cout<<__func__<< "Enter a interger number and float number"<<endl;
	cin>>a>>c;
	cout<<__func__<< "Result"<<obj.addnumbers(a, c)<<endl;

	cout<<__func__<< "Enter a  float and interger number"<<endl;
	cin>>c>>a;
	cout<<__func__<< "Result"<<obj.addnumbers(c, a)<<endl;

	x='X';
	y='Y';
	
	cout<<__func__<< "Result"<<obj.addnumbers(x, y)<<endl;
	obj.display(b);
	obj.display(y);
	cout<<__func__<< "End."<<endl;
	return 0;
}
