using namespace std;

class Distance
{
	private:
		int feet;
		float inches;
	public:
		Distance();
		Distance(float);
		Distance(int , float);
		Distance(Distance&);
		int display();
//		Distance operator+(Distance);

};
