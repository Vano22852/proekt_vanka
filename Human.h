// file.h
#include <iostream>
using namespace std;
class Human
{
private:
	int age;
	string familia;
	string name;

public:
	Human(int Human_age, string Human_familia, string Human_name)
	{
		setHuman(Human_age, Human_familia, Human_name);
	}
	void setHuman(int Human_age, string Human_familia, string Human_name)
	{

		age = Human_age;
		familia = Human_familia;
		name = Human_name;
	}
	void getHuman()
	{
		cout << "Human: " << age << "." << familia << "." << name << endl;
	}
};