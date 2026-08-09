#include <iostream>
#include <string>

// int main(){
// 	float a = 55.5;
// 	float *ptr = &a;
// 	std::cout << *ptr << std::endl;
// 	int x = static_cast<int>(a);
// 	std::cout << x << std::endl;
// 	int* val = reinterpret_cast<int*>(ptr);
// 	std::cout << *val << std::endl;
// }

struct Data{
	std::string Student;
	int Note;
};

int main(){
	Data myData;
    myData.Student = "Oussama";
    myData.Note = 19;
	Data* val = &myData;

	std::cout << val << std::endl;
	uintptr_t ptr = reinterpret_cast<uintptr_t>(val);
	// ptr++;
	std::cout << ptr;
}
