#include "DynamicArray.h"
#include <iostream>
using namespace std;

DynamicArray GetObj()
{
	DynamicArray obj(3);
	obj.Input();
	return obj;
}
int main()
{
	srand((unsigned)time(nullptr));

	DynamicArray a(5); // constructor 1 param
	a.Input();
	a.Output();
	DynamicArray b = a; // copy constructor
	b.Output();

	DynamicArray rezult = GetObj();
	rezult.Output();

	DynamicArray rez = a + 10;
	rez.Output();

	DynamicArray rez1 = a - 3;
	rez1.Output();

	DynamicArray rez2 = a * 2;
	rez2.Output();

	DynamicArray rez3 = a - b;
	rez3.Output();

	DynamicArray rez4 = a + b;
	rez4.Output();

	++rez;
	rez.Output();

	--rez;
	rez.Output();

	return 0;
}