#include "Set.h"
#include <iostream>
#include <sstream>
using namespace std;

Set::Set()
{
	Init();
}

void Set::Init()
{
	for (int i = 0; i < MAX_SIZE; i++)
	{
		elements[i] = 0;
	}
	size = 0;
}

void Set::UpdateSize()
{
	size = 0;
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1)
			size++;
	}
}

void Set::Read()
{
	Init();
	cout << "Введіть елементи множини (числа від 0 до " << (MAX_SIZE - 1) << "):" << endl;
	cout << "Введіть кількість елементів: ";
	int count;
	cin >> count;
	
	if (count < 0 || count > MAX_SIZE)
		count = MAX_SIZE;
	
	cout << "Введіть " << count << " елементів (через пробіл):" << endl;
	for (int i = 0; i < count; i++)
	{
		int element;
		cin >> element;
		if (element >= 0 && element < MAX_SIZE)
		{
			elements[element] = 1;
		}
	}
	UpdateSize();
}

void Set::Display() const
{
	cout << toString() << endl;
}

string Set::toString() const
{
	ostringstream oss;
	oss << "{ ";
	bool first = true;
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1)
		{
			if (!first)
				oss << ", ";
			oss << i;
			first = false;
		}
	}
	oss << " }";
	return oss.str();
}

int Set::GetElement(int index) const
{
	if (index >= 0 && index < MAX_SIZE)
		return elements[index];
	return 0;
}

void Set::SetElement(int index, int value)
{
	if (index >= 0 && index < MAX_SIZE)
	{
		if (value == 0 || value == 1)
		{
			elements[index] = value;
			UpdateSize();
		}
	}
}

void Set::Add(int element)
{
	if (element >= 0 && element < MAX_SIZE)
	{
		if (elements[element] == 0)
		{
			elements[element] = 1;
			size++;
		}
	}
}

void Set::Remove(int element)
{
	if (element >= 0 && element < MAX_SIZE)
	{
		if (elements[element] == 1)
		{
			elements[element] = 0;
			size--;
		}
	}
}

bool Set::Contains(int element) const
{
	if (element >= 0 && element < MAX_SIZE)
		return elements[element] == 1;
	return false;
}

Set Set::Union(const Set& other) const
{
	Set result;
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1 || other.elements[i] == 1)
		{
			result.elements[i] = 1;
		}
	}
	result.UpdateSize();
	return result;
}

Set Set::Intersection(const Set& other) const
{
	Set result;
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1 && other.elements[i] == 1)
		{
			result.elements[i] = 1;
		}
	}
	result.UpdateSize();
	return result;
}

Set Set::Difference(const Set& other) const
{
	Set result;
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1 && other.elements[i] == 0)
		{
			result.elements[i] = 1;
		}
	}
	result.UpdateSize();
	return result;
}

bool Set::IsSubset(const Set& other) const
{
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] == 1 && other.elements[i] == 0)
			return false;
	}
	return true;
}

bool Set::IsEmpty() const
{
	return size == 0;
}

bool Set::IsEqual(const Set& other) const
{
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (elements[i] != other.elements[i])
			return false;
	}
	return true;
}
