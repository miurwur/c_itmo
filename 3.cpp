#include <iostream>
#include <string>

using namespace std;

void problema()
{
	auto age = 20.0;
	auto agePtr = &age;
	auto ageFromPtr = *agePtr;
	std::cout << "age:" << ageFromPtr
		<< " correct value" << (age == ageFromPtr) << endl;
}


//#include <vector>
//
//auto vec_ptr = new std::vector<double>();
//
//{
//	auto vec = std::vector<double>({ 1, 2, 3, 4, 5 });
//	add_number(vec, 12);
//	*vec_ptr = vec;
//}
//
//{
//	mul_number(*vec_ptr, 2);
//	delete vec_ptr
//}


int main()
{
	problema();
	system("pause");
}

