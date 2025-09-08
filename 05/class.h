using namespace std;

class Counter
{
	private:
		unsigned int count;
	public:
		Counter();
		Counter(int);
		Counter(Counter&);
		~Counter();
		unsigned int display();
		Counter operator++();
};

