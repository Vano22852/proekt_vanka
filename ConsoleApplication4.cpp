#include <iostream>
using namespace std;

template <class T, class U>
class MyClass
{
public:
	MyClass(T x, U x)
	{
		cout << x << "- isnt a char" << endl;
	}

};

template < >
Class MyClass<char>
{
	cout << "Output:" << endl;
	int x = 57;
	double y = 15.34;
	cout << bigger(x, y) << endl;
	return (0);
}
	