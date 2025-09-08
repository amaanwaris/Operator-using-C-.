using namespace std;

class Distance
{
	private:
		int feet;
		float inche;
	public:
		Distance();
		Distance(int ,float);
		friend ostream& operator<<(ostream& , const Distance&);
		friend istream& operator>>(istream& , Distance&);
};

