#include "DynamicArray.h"
#include<Windows.h>

DynamicArray::DynamicArray() :ptr(nullptr), size(0)
{}
DynamicArray::DynamicArray(int S)
{
	cout << "Construct by 1 param\n";
	size = S;
	ptr = new int[size];
}

DynamicArray::DynamicArray(const DynamicArray& a)
{
	cout << "Copy construct\n";
	size = a.size;
	ptr = new int[size];
	for (int i = 0; i < size; i++)
	{
		ptr[i] = a.ptr[i];
	}
}
DynamicArray::~DynamicArray()
{
	cout << "Destruct\n";
	/*if (ptr != 0)
	{*/
		delete[] ptr;
	//}
	Sleep(200);
}
void DynamicArray::Input()
{
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 20;
	}
}
void DynamicArray::Output() const
{
	for (int i = 0; i < size; i++)
	{
		cout << ptr[i] << "\t";
	}
	cout << "\n---------------------------------\n";
}
int* DynamicArray::GetPointer() const
{
	return ptr;
}
int DynamicArray::GetSize() const
{
	return size;
}

DynamicArray DynamicArray::operator+(int n) const
{
	DynamicArray temp (size+n);
	for (int i = 0; i < size; i++)
		temp.ptr[i]=ptr[i];
	for (int i = size; i < temp.size; i++)
		temp.ptr[i] = 0;
	return temp;
}

DynamicArray DynamicArray::operator-(int n) const
{
	int newSize = (n< size ? size - n : size);
	DynamicArray temp(newSize);
	for (int i = 0; i < newSize; i++)
		temp.ptr[i] = ptr[i];

	return temp;
}

DynamicArray DynamicArray::operator* (int k) const
{
	DynamicArray temp(size);
	for (int i = 0; i < size; i++)
		temp.ptr[i] = ptr[i] * k;

	return temp;
}

DynamicArray DynamicArray::operator+(const DynamicArray& other) const
{
	DynamicArray temp(size + other.size);

	for (int i = 0; i < size; i++)
		temp.ptr[i] = ptr[i];
	for (int i = 0; i < other.size; i++)
		temp.ptr[size + i] = other.ptr[i];

	return temp;
}

DynamicArray DynamicArray::operator-(const DynamicArray& other) const
{
	DynamicArray temp(size);
	int idx = 0;
	for (int i = 0; i < size; i++)
	{
		bool found = false;
		for (int j = 0; j < other.size; j++)
		{
			if (ptr[i] == other.ptr[j])
			{
				found = true;
				break;
			}
		}
		if (!found)
			temp.ptr[idx++] = ptr[i];
	}
	DynamicArray result(idx);
	for (int i = 0; i < idx; i++)
		result.ptr[i] = temp.ptr[i];

	return result;
}

DynamicArray& DynamicArray::operator++()
{
	DynamicArray temp(size + 1);
	for (int i = 0; i < size; i++)
		temp.ptr[i] = ptr[i];

	temp.ptr[size] = 0;

	delete[] ptr;
	ptr = temp.ptr;
	size++;

	temp.ptr = nullptr;
	return *this;
}

DynamicArray& DynamicArray::operator--()
{
	if (size == 0)
		return *this;
	DynamicArray temp(size - 1);
		for (int i = 0; i < temp.size; i++)
			temp.ptr[i] = ptr[i];

		delete[] ptr;
		ptr = temp.ptr;
		size--;

		temp.ptr = nullptr;
		return *this;
}
