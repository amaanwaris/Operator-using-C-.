#include"header.h"
#include"class.h"

int Distance::display(const Distance &c, const Distance &b) const
{
	cout<<"feet -> "<<c.feet<<"\'"<<"inches -> "<<c.inches<<"\")+"<<endl
	<<"feet -> "<<b.feet<<"\'"<<"inches -> "<<b.inches<<"\")="<<endl
	<<"feet -> "<<feet<<"\'"<<"inches -> "<<inches<<"\")"<<endl;
	return 0;
}
