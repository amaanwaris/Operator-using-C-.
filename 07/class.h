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
		Distance operator+(Distance&);
		int display(const Distance& , const Distance&) const ;

};
