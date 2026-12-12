// file.h
#include <iostream>
using namespace std;
class Child
{
private:
	    int age;
		string familia;
		string name; 

public:
 Child(int child_age,  string Child_familia,string Child_name)
 {
	 setChild(child_age, Child_familia, Child_name);
 }
 void setChild(int child_age, string Child_familia, string Child_name)
 {

	 age = child_age;
	 familia = Child_familia;
	 name = Child_name;
 }
 void getchild()
 {
	 cout << "Child: " << age << "." << familia << "." << name << endl;
 }
};