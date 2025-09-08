#include"header.h"
#include"class.h"

Distance Distance::operator+( Distance &b)
{
	int ft;
	float in;
	ft = feet+b.feet;
	in = inches+b.inches;
	while(in >= 12)
	{
		ft++;
		in-=12;
	}

	return Distance(ft,in);

}
