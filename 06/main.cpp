#include"iostream"
#include"class.h"

int main()
{
	cout<<"Begin -> "<<__FILE__<<endl;
	Distance a;
	Distance c(13.2);
	Distance b(9,12.22);
	Distance d(c);

	c.display();
	b.display();
	d.display();
	cout<<"End -> "<<__FILE__<<endl;


	return 0;
}
