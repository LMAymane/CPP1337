#include <iostream>
#include <string>

using namespace std;

class Animal{
	public:
		Animal(){cout << "animal Constructor called" << endl;}
		~Animal(){cout << "animal destructor called" << endl;}
		virtual void saymyname(void){cout << "I'm an animal hahahahah" << endl;}
};

class Dog : public Animal{
	public:
		Dog(){cout << "dog Constructor called" << endl;}
		~Dog(){cout << "dog destructor called" << endl;}
		void saymyname(void){cout << "I'm a Dog hahahahah" << endl;}
};

class Dog2 : public Dog{
	public:
		Dog2(){cout << "dog2 Constructor called" << endl;}
		~Dog2(){cout << "dog2 destructor called" << endl;}
		void saymyname(void){cout << "I'm a Dog2 hahahahah" << endl;}
};

int main()
{
	Animal *animal1 = new Dog;

	animal1->saymyname();

	delete animal1;
}
